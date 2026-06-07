#include "device_communication.h"
#include <QDebug>
#include <strings.h>


#define PRINT_PORTS_INFO 0
Device_Communication::Device_Communication(){

}
bool Device_Communication::Device_init(const QString &port) {
    char data[4] = {};

    Serial.setPortName(port);
    Serial.setBaudRate(QSerialPort::Baud115200);
    Serial.setDataBits(QSerialPort::Data8);
    Serial.setStopBits(QSerialPort::OneStop);
    Serial.setParity(QSerialPort::NoParity);

    if (!Serial.open(QIODeviceBase::ReadWrite))
        return false;

    Serial.write(reinterpret_cast<const char *>(frame_preamble), 4);

    if (!Serial.waitForReadyRead(2000)) {
        Serial.close();
        return false;
    }
    Serial.read(data, 4);

    if (std::string(data, 4) == std::string(reinterpret_cast<const char *>(frame_preamble), 4)) {
        Serial.write("password", 8);

        if (!Serial.waitForReadyRead(2000)) {
            Serial.close();
            return false;
        }
        Serial.read(data, 4);
        password = std::string(data, 4);

        if (password != "0000") {
            Serial.close();
            return true;
        }
    }
    
    return false;
}

std::string Device_Communication::getPassword(){
    return password;
}

std::vector<QString> Device_Communication::Available_Ports(){
    std::vector<QString> toReturn;

    const auto serialPortInfos = QSerialPortInfo::availablePorts();
    for (const QSerialPortInfo &portInfo : serialPortInfos) {
#if PRINT_PORTS_INFO == 1
        qDebug() << "\n"
                 << "Port:" << portInfo.portName() << "\n"
                 << "Location:" << portInfo.systemLocation() << "\n"
                 << "Description:" << portInfo.description() << "\n"
                 << "Manufacturer:" << portInfo.manufacturer() << "\n"
                 << "Serial number:" << portInfo.serialNumber() << "\n"
                 << "Vendor Identifier:"
                 << (portInfo.hasVendorIdentifier()
                         ? QByteArray::number(portInfo.vendorIdentifier(), 16)
                         : QByteArray()) << "\n"
                 << "Product Identifier:"
                 << (portInfo.hasProductIdentifier()
                         ? QByteArray::number(portInfo.productIdentifier(), 16)
                         : QByteArray());
#endif
        toReturn.push_back(portInfo.portName());
    }
    return toReturn;
}

Device_Communication::~Device_Communication(){
    Serial.close();
}