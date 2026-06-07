#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include "device_communication.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
    , dev()
{
    ui->setupUi(this);
    for (auto&i : dev.Available_Ports()){
        qDebug() << i ;
        ui->SerialPorts_Cb->addItem(i);
    }
    ui->Main_stackedWidget->setCurrentWidget(ui->MainPage);
    ui->shrinked_widget->setHidden(true);
    ui->Change_Menu->setChecked(true);

    ui->Modbus->setEnabled(false);
    ui->ModbusAscii->setEnabled(false);
    ui->DNP3->setEnabled(false);
    ui->IEC101->setEnabled(false);
    ui->IEC103->setEnabled(false);
    ui->RAW->setEnabled(false);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_Main_Enter_clicked()
{
    QString Port = ui->SerialPorts_Cb->currentText();
    QMessageBox msg;
    // if(!dev.Device_init(Port)){
    //     msg.warning(this, "Invalid port", "please make sure that port is our device port");
    //     return;
    // }

    // first we should read this password from the device
    // after making sure that com port is connected to our board
    // std::string passwd = "1234"; // after confirmation it should look likes this std::string passwd = Dev.GetPassword();
    // std::string passwd = dev.getPassword(); // after confirmation it should look likes this std::string passwd = Dev.GetPassword();
    // std::string usr_passwd = ui->Password->text().toStdString();

    if(/*passwd == usr_passwd*/true){
        msg.information(this, "Valid info", "going to configuration");
        ui->Main_stackedWidget->setCurrentWidget(ui->ConfigPage);
    }else{
        msg.warning(this, "Incorrect Password", "Incorrect Password Enterd\nPlease Try Again");
    }
}


void MainWindow::on_Refresh_clicked()
{
    ui->SerialPorts_Cb->clear();
    for (auto&i : dev.Available_Ports()){
        qDebug() << i ;
        ui->SerialPorts_Cb->addItem(i);
    }
}


void MainWindow::on_SetSpecParam_2_toggled(bool checked)
{
    if(checked){
        // ui->config_stack->setCurrentWidget(ui->second_conf_page);
    }
    else{
        ui->config_stack->setCurrentWidget(ui->main_conf_page);
    }
}


void MainWindow::on_buttonBox_accepted()
{
    qDebug()<< "accepted";
}


void MainWindow::on_buttonBox_rejected()
{
    qDebug()<< "rejected";
    ui->SetSpecParam_2->toggled(false);
    ui->SetSpecParam_2->setChecked(false);
}


void MainWindow::on_comboBox_4_currentIndexChanged(int index)
{
    switch(index){
    case 0:
        ui->Modbus->setEnabled(true);
        ui->ModbusAscii->setEnabled(false);
        ui->DNP3->setEnabled(false);
        ui->IEC101->setEnabled(false);
        ui->IEC103->setEnabled(false);
        ui->RAW->setEnabled(false);
        break;
    case 1:
        ui->Modbus->setEnabled(false);
        ui->ModbusAscii->setEnabled(true);
        ui->DNP3->setEnabled(false);
        ui->IEC101->setEnabled(false);
        ui->IEC103->setEnabled(false);
        ui->RAW->setEnabled(false);
        break;
    case 2:
        ui->Modbus->setEnabled(false);
        ui->ModbusAscii->setEnabled(false);
        ui->DNP3->setEnabled(true);
        ui->IEC101->setEnabled(false);
        ui->IEC103->setEnabled(false);
        ui->RAW->setEnabled(false);
        break;
    case 3:
        ui->Modbus->setEnabled(false);
        ui->ModbusAscii->setEnabled(false);
        ui->DNP3->setEnabled(false);
        ui->IEC101->setEnabled(true);
        ui->IEC103->setEnabled(false);
        ui->RAW->setEnabled(false);
        break;
    case 4:
        ui->Modbus->setEnabled(false);
        ui->ModbusAscii->setEnabled(false);
        ui->DNP3->setEnabled(false);
        ui->IEC101->setEnabled(false);
        ui->IEC103->setEnabled(true);
        ui->RAW->setEnabled(false);
        break;
    case 5:
        ui->Modbus->setEnabled(false);
        ui->ModbusAscii->setEnabled(false);
        ui->DNP3->setEnabled(false);
        ui->IEC101->setEnabled(false);
        ui->IEC103->setEnabled(false);
        ui->RAW->setEnabled(true);
        break;
    default:
        break;
    }
}

