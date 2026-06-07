#ifndef DEVICE_COMMUNICATION_H
#define DEVICE_COMMUNICATION_H
#include <QtSerialPort/QSerialPort>
#include <QtSerialPort/QSerialPortInfo>

class Device_Communication
{
private:
    std::map<std::string, QSerialPortInfo> Information;
    QSerialPort Serial;
    QSerialPortInfo Device;
    std::string password;
    uint8_t CheckSum_Xor(const uint8_t *data, size_t len);
    bool verify_CheckSum(const uint8_t *data, size_t len);
    const uchar frame_preamble[4] = {0xAA, 0xBB, 0xCC, 0xDD};
public:
    Device_Communication();
    std::vector<QString> Available_Ports();
    bool Device_init(const QString &port);
    std::string getPassword();
    ~Device_Communication();
};

#endif // DEVICE_COMMUNICATION_H
