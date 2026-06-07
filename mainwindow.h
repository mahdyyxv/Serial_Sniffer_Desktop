#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "device_communication.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_Main_Enter_clicked();

    void on_Refresh_clicked();

    void on_SetSpecParam_2_toggled(bool checked);

    void on_buttonBox_accepted();

    void on_buttonBox_rejected();


    void on_comboBox_4_currentIndexChanged(int index);

private:
    Ui::MainWindow *ui;
    Device_Communication dev;
};
#endif // MAINWINDOW_H
