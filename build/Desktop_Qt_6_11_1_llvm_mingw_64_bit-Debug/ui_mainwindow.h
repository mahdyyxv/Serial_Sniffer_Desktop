/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_5;
    QStackedWidget *Main_stackedWidget;
    QWidget *ConfigPage;
    QGridLayout *gridLayout;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidget;
    QGridLayout *gridLayout_6;
    QStackedWidget *config_stack;
    QWidget *main_conf_page;
    QGridLayout *gridLayout_2;
    QFrame *config_frame;
    QGridLayout *gridLayout_4;
    QFrame *line_2;
    QFrame *line_4;
    QFrame *line_3;
    QWidget *RS485_Conf_Widg;
    QGridLayout *gridLayout_8;
    QLabel *label_5;
    QFrame *line;
    QComboBox *comboBox_4;
    QLabel *label;
    QComboBox *comboBox_2;
    QLabel *label_3;
    QComboBox *comboBox;
    QLabel *label_6;
    QComboBox *comboBox_3;
    QLabel *label_7;
    QLabel *label_4;
    QComboBox *comboBox_5;
    QWidget *IEC101;
    QGridLayout *gridLayout_12;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QSpinBox *spinBox_3;
    QSpinBox *spinBox_2;
    QWidget *IEC103;
    QGridLayout *gridLayout_11;
    QLabel *label_24;
    QLabel *label_23;
    QSpinBox *spinBox_5;
    QSpinBox *spinBox_4;
    QLabel *label_25;
    QFrame *line_5;
    QWidget *Modbus;
    QGridLayout *gridLayout_10;
    QSpinBox *spinBox;
    QLabel *label_18;
    QLabel *label_17;
    QWidget *DNP3;
    QGridLayout *gridLayout_15;
    QSpinBox *spinBox_7;
    QLabel *label_19;
    QLabel *label_20;
    QLabel *label_10;
    QSpinBox *spinBox_8;
    QWidget *RAW;
    QGridLayout *gridLayout_16;
    QSpinBox *spinBox_9;
    QLabel *label_15;
    QCheckBox *checkBox_2;
    QSpinBox *spinBox_11;
    QSpinBox *spinBox_10;
    QCheckBox *checkBox;
    QLabel *label_16;
    QLabel *label_14;
    QLabel *label_21;
    QWidget *ModbusAscii;
    QGridLayout *gridLayout_9;
    QLabel *label_2;
    QSpinBox *spinBox_6;
    QLabel *label_8;
    QFrame *line_6;
    QWidget *Full_Widget;
    QGridLayout *gridLayout_13;
    QVBoxLayout *verticalLayout_4;
    QPushButton *New_2;
    QPushButton *Open_2;
    QPushButton *Save_2;
    QPushButton *SaveAs_2;
    QPushButton *Change_WS_2;
    QSpacerItem *verticalSpacer_3;
    QVBoxLayout *verticalLayout_5;
    QPushButton *Upload_2;
    QPushButton *LoadData_2;
    QPushButton *SetSpecParam_2;
    QSpacerItem *verticalSpacer_4;
    QVBoxLayout *verticalLayout_8;
    QPushButton *Help_2;
    QPushButton *Close_2;
    QWidget *HeaderButton;
    QGridLayout *gridLayout_17;
    QPushButton *Change_Menu;
    QSpacerItem *horizontalSpacer;
    QLabel *label_9;
    QSpacerItem *horizontalSpacer_2;
    QWidget *shrinked_widget;
    QGridLayout *gridLayout_14;
    QVBoxLayout *verticalLayout;
    QPushButton *New;
    QPushButton *Open;
    QPushButton *Save;
    QPushButton *SaveAs;
    QPushButton *Change_WS;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout_2;
    QPushButton *Upload;
    QPushButton *LoadData;
    QPushButton *SetSpecParam;
    QSpacerItem *verticalSpacer_2;
    QVBoxLayout *verticalLayout_7;
    QPushButton *Help;
    QPushButton *Close;
    QWidget *MainPage;
    QGridLayout *gridLayout_3;
    QWidget *widget;
    QGridLayout *gridLayout_7;
    QWidget *widget_2;
    QFormLayout *formLayout;
    QComboBox *SerialPorts_Cb;
    QPushButton *Refresh;
    QLineEdit *Password;
    QPushButton *Main_Enter;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1156, 647);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout_5 = new QGridLayout(centralwidget);
        gridLayout_5->setObjectName("gridLayout_5");
        Main_stackedWidget = new QStackedWidget(centralwidget);
        Main_stackedWidget->setObjectName("Main_stackedWidget");
        ConfigPage = new QWidget();
        ConfigPage->setObjectName("ConfigPage");
        gridLayout = new QGridLayout(ConfigPage);
        gridLayout->setObjectName("gridLayout");
        scrollArea = new QScrollArea(ConfigPage);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setEnabled(true);
        scrollArea->setAutoFillBackground(true);
        scrollArea->setFrameShape(QFrame::Shape::StyledPanel);
        scrollArea->setFrameShadow(QFrame::Shadow::Plain);
        scrollArea->setLineWidth(1);
        scrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        scrollArea->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustToContents);
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignCenter);
        scrollAreaWidget = new QWidget();
        scrollAreaWidget->setObjectName("scrollAreaWidget");
        scrollAreaWidget->setGeometry(QRect(0, -263, 864, 1138));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(scrollAreaWidget->sizePolicy().hasHeightForWidth());
        scrollAreaWidget->setSizePolicy(sizePolicy);
        scrollAreaWidget->setMaximumSize(QSize(16777215, 16777215));
        gridLayout_6 = new QGridLayout(scrollAreaWidget);
        gridLayout_6->setObjectName("gridLayout_6");
        gridLayout_6->setContentsMargins(-1, 0, -1, -1);
        config_stack = new QStackedWidget(scrollAreaWidget);
        config_stack->setObjectName("config_stack");
        main_conf_page = new QWidget();
        main_conf_page->setObjectName("main_conf_page");
        gridLayout_2 = new QGridLayout(main_conf_page);
        gridLayout_2->setObjectName("gridLayout_2");
        config_frame = new QFrame(main_conf_page);
        config_frame->setObjectName("config_frame");
        sizePolicy.setHeightForWidth(config_frame->sizePolicy().hasHeightForWidth());
        config_frame->setSizePolicy(sizePolicy);
        config_frame->setMinimumSize(QSize(400, 0));
        config_frame->setFrameShape(QFrame::Shape::Box);
        config_frame->setFrameShadow(QFrame::Shadow::Raised);
        gridLayout_4 = new QGridLayout(config_frame);
        gridLayout_4->setObjectName("gridLayout_4");
        gridLayout_4->setVerticalSpacing(15);
        line_2 = new QFrame(config_frame);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);

        gridLayout_4->addWidget(line_2, 2, 0, 1, 1);

        line_4 = new QFrame(config_frame);
        line_4->setObjectName("line_4");
        line_4->setFrameShape(QFrame::Shape::HLine);
        line_4->setFrameShadow(QFrame::Shadow::Sunken);

        gridLayout_4->addWidget(line_4, 6, 0, 1, 1);

        line_3 = new QFrame(config_frame);
        line_3->setObjectName("line_3");
        line_3->setFrameShape(QFrame::Shape::HLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);

        gridLayout_4->addWidget(line_3, 4, 0, 1, 1);

        RS485_Conf_Widg = new QWidget(config_frame);
        RS485_Conf_Widg->setObjectName("RS485_Conf_Widg");
        gridLayout_8 = new QGridLayout(RS485_Conf_Widg);
        gridLayout_8->setSpacing(10);
        gridLayout_8->setObjectName("gridLayout_8");
        gridLayout_8->setContentsMargins(0, 0, 0, 0);
        label_5 = new QLabel(RS485_Conf_Widg);
        label_5->setObjectName("label_5");

        gridLayout_8->addWidget(label_5, 4, 0, 1, 1);

        line = new QFrame(RS485_Conf_Widg);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        gridLayout_8->addWidget(line, 6, 0, 1, 2);

        comboBox_4 = new QComboBox(RS485_Conf_Widg);
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->setObjectName("comboBox_4");

        gridLayout_8->addWidget(comboBox_4, 4, 1, 1, 1);

        label = new QLabel(RS485_Conf_Widg);
        label->setObjectName("label");

        gridLayout_8->addWidget(label, 1, 0, 1, 1);

        comboBox_2 = new QComboBox(RS485_Conf_Widg);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");

        gridLayout_8->addWidget(comboBox_2, 2, 1, 1, 1);

        label_3 = new QLabel(RS485_Conf_Widg);
        label_3->setObjectName("label_3");

        gridLayout_8->addWidget(label_3, 2, 0, 1, 1);

        comboBox = new QComboBox(RS485_Conf_Widg);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");

        gridLayout_8->addWidget(comboBox, 1, 1, 1, 1);

        label_6 = new QLabel(RS485_Conf_Widg);
        label_6->setObjectName("label_6");

        gridLayout_8->addWidget(label_6, 5, 0, 1, 1);

        comboBox_3 = new QComboBox(RS485_Conf_Widg);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");

        gridLayout_8->addWidget(comboBox_3, 3, 1, 1, 1);

        label_7 = new QLabel(RS485_Conf_Widg);
        label_7->setObjectName("label_7");
        QFont font;
        font.setPointSize(13);
        font.setBold(true);
        label_7->setFont(font);

        gridLayout_8->addWidget(label_7, 0, 0, 1, 2, Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignVCenter);

        label_4 = new QLabel(RS485_Conf_Widg);
        label_4->setObjectName("label_4");

        gridLayout_8->addWidget(label_4, 3, 0, 1, 1);

        comboBox_5 = new QComboBox(RS485_Conf_Widg);
        comboBox_5->addItem(QString());
        comboBox_5->addItem(QString());
        comboBox_5->addItem(QString());
        comboBox_5->setObjectName("comboBox_5");

        gridLayout_8->addWidget(comboBox_5, 5, 1, 1, 1);


        gridLayout_4->addWidget(RS485_Conf_Widg, 0, 0, 1, 1);

        IEC101 = new QWidget(config_frame);
        IEC101->setObjectName("IEC101");
        gridLayout_12 = new QGridLayout(IEC101);
        gridLayout_12->setSpacing(10);
        gridLayout_12->setObjectName("gridLayout_12");
        gridLayout_12->setContentsMargins(0, 0, 0, 0);
        label_11 = new QLabel(IEC101);
        label_11->setObjectName("label_11");
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        label_11->setFont(font1);

        gridLayout_12->addWidget(label_11, 0, 0, 1, 2, Qt::AlignmentFlag::AlignHCenter);

        label_12 = new QLabel(IEC101);
        label_12->setObjectName("label_12");

        gridLayout_12->addWidget(label_12, 1, 0, 1, 1);

        label_13 = new QLabel(IEC101);
        label_13->setObjectName("label_13");

        gridLayout_12->addWidget(label_13, 2, 0, 1, 1);

        spinBox_3 = new QSpinBox(IEC101);
        spinBox_3->setObjectName("spinBox_3");
        spinBox_3->setMaximum(65535);

        gridLayout_12->addWidget(spinBox_3, 2, 1, 1, 1);

        spinBox_2 = new QSpinBox(IEC101);
        spinBox_2->setObjectName("spinBox_2");
        spinBox_2->setMinimum(1);
        spinBox_2->setMaximum(2);

        gridLayout_12->addWidget(spinBox_2, 1, 1, 1, 1);


        gridLayout_4->addWidget(IEC101, 7, 0, 1, 1);

        IEC103 = new QWidget(config_frame);
        IEC103->setObjectName("IEC103");
        gridLayout_11 = new QGridLayout(IEC103);
        gridLayout_11->setSpacing(10);
        gridLayout_11->setObjectName("gridLayout_11");
        gridLayout_11->setContentsMargins(0, 0, 0, 0);
        label_24 = new QLabel(IEC103);
        label_24->setObjectName("label_24");

        gridLayout_11->addWidget(label_24, 1, 0, 1, 1);

        label_23 = new QLabel(IEC103);
        label_23->setObjectName("label_23");
        label_23->setFont(font1);

        gridLayout_11->addWidget(label_23, 0, 0, 1, 2, Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignVCenter);

        spinBox_5 = new QSpinBox(IEC103);
        spinBox_5->setObjectName("spinBox_5");
        spinBox_5->setMaximum(65535);

        gridLayout_11->addWidget(spinBox_5, 2, 1, 1, 1);

        spinBox_4 = new QSpinBox(IEC103);
        spinBox_4->setObjectName("spinBox_4");
        spinBox_4->setMinimum(1);
        spinBox_4->setMaximum(2);

        gridLayout_11->addWidget(spinBox_4, 1, 1, 1, 1);

        label_25 = new QLabel(IEC103);
        label_25->setObjectName("label_25");

        gridLayout_11->addWidget(label_25, 2, 0, 1, 1);


        gridLayout_4->addWidget(IEC103, 9, 0, 1, 1);

        line_5 = new QFrame(config_frame);
        line_5->setObjectName("line_5");
        line_5->setFrameShape(QFrame::Shape::HLine);
        line_5->setFrameShadow(QFrame::Shadow::Sunken);

        gridLayout_4->addWidget(line_5, 8, 0, 1, 1);

        Modbus = new QWidget(config_frame);
        Modbus->setObjectName("Modbus");
        Modbus->setLocale(QLocale(QLocale::Arabic, QLocale::Egypt));
        gridLayout_10 = new QGridLayout(Modbus);
        gridLayout_10->setSpacing(10);
        gridLayout_10->setObjectName("gridLayout_10");
        gridLayout_10->setContentsMargins(0, 0, 0, 0);
        spinBox = new QSpinBox(Modbus);
        spinBox->setObjectName("spinBox");
        spinBox->setLocale(QLocale(QLocale::English, QLocale::UnitedStates));
        spinBox->setMaximum(247);

        gridLayout_10->addWidget(spinBox, 1, 1, 1, 1);

        label_18 = new QLabel(Modbus);
        label_18->setObjectName("label_18");

        gridLayout_10->addWidget(label_18, 1, 0, 1, 1);

        label_17 = new QLabel(Modbus);
        label_17->setObjectName("label_17");
        label_17->setFont(font1);

        gridLayout_10->addWidget(label_17, 0, 0, 1, 2, Qt::AlignmentFlag::AlignHCenter);


        gridLayout_4->addWidget(Modbus, 1, 0, 1, 1);

        DNP3 = new QWidget(config_frame);
        DNP3->setObjectName("DNP3");
        gridLayout_15 = new QGridLayout(DNP3);
        gridLayout_15->setObjectName("gridLayout_15");
        spinBox_7 = new QSpinBox(DNP3);
        spinBox_7->setObjectName("spinBox_7");
        spinBox_7->setMaximum(65535);

        gridLayout_15->addWidget(spinBox_7, 1, 1, 1, 1);

        label_19 = new QLabel(DNP3);
        label_19->setObjectName("label_19");

        gridLayout_15->addWidget(label_19, 1, 0, 1, 1);

        label_20 = new QLabel(DNP3);
        label_20->setObjectName("label_20");

        gridLayout_15->addWidget(label_20, 2, 0, 1, 1);

        label_10 = new QLabel(DNP3);
        label_10->setObjectName("label_10");
        label_10->setFont(font1);

        gridLayout_15->addWidget(label_10, 0, 0, 1, 2, Qt::AlignmentFlag::AlignHCenter);

        spinBox_8 = new QSpinBox(DNP3);
        spinBox_8->setObjectName("spinBox_8");
        spinBox_8->setMaximum(65535);

        gridLayout_15->addWidget(spinBox_8, 2, 1, 1, 1);


        gridLayout_4->addWidget(DNP3, 5, 0, 1, 1);

        RAW = new QWidget(config_frame);
        RAW->setObjectName("RAW");
        gridLayout_16 = new QGridLayout(RAW);
        gridLayout_16->setObjectName("gridLayout_16");
        spinBox_9 = new QSpinBox(RAW);
        spinBox_9->setObjectName("spinBox_9");
        spinBox_9->setEnabled(false);
        spinBox_9->setMaximum(247);

        gridLayout_16->addWidget(spinBox_9, 2, 1, 1, 1);

        label_15 = new QLabel(RAW);
        label_15->setObjectName("label_15");

        gridLayout_16->addWidget(label_15, 4, 0, 1, 1);

        checkBox_2 = new QCheckBox(RAW);
        checkBox_2->setObjectName("checkBox_2");

        gridLayout_16->addWidget(checkBox_2, 3, 0, 1, 2);

        spinBox_11 = new QSpinBox(RAW);
        spinBox_11->setObjectName("spinBox_11");
        spinBox_11->setMaximum(247);

        gridLayout_16->addWidget(spinBox_11, 5, 1, 1, 1);

        spinBox_10 = new QSpinBox(RAW);
        spinBox_10->setObjectName("spinBox_10");
        spinBox_10->setEnabled(false);
        spinBox_10->setMaximum(247);

        gridLayout_16->addWidget(spinBox_10, 4, 1, 1, 1);

        checkBox = new QCheckBox(RAW);
        checkBox->setObjectName("checkBox");

        gridLayout_16->addWidget(checkBox, 1, 0, 1, 2);

        label_16 = new QLabel(RAW);
        label_16->setObjectName("label_16");

        gridLayout_16->addWidget(label_16, 5, 0, 1, 1);

        label_14 = new QLabel(RAW);
        label_14->setObjectName("label_14");

        gridLayout_16->addWidget(label_14, 2, 0, 1, 1);

        label_21 = new QLabel(RAW);
        label_21->setObjectName("label_21");
        label_21->setFont(font1);

        gridLayout_16->addWidget(label_21, 0, 0, 1, 2, Qt::AlignmentFlag::AlignHCenter);


        gridLayout_4->addWidget(RAW, 11, 0, 1, 1);

        ModbusAscii = new QWidget(config_frame);
        ModbusAscii->setObjectName("ModbusAscii");
        gridLayout_9 = new QGridLayout(ModbusAscii);
        gridLayout_9->setSpacing(10);
        gridLayout_9->setObjectName("gridLayout_9");
        gridLayout_9->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(ModbusAscii);
        label_2->setObjectName("label_2");
        label_2->setFont(font1);

        gridLayout_9->addWidget(label_2, 0, 0, 1, 2, Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignVCenter);

        spinBox_6 = new QSpinBox(ModbusAscii);
        spinBox_6->setObjectName("spinBox_6");
        spinBox_6->setMaximum(247);

        gridLayout_9->addWidget(spinBox_6, 1, 1, 1, 1);

        label_8 = new QLabel(ModbusAscii);
        label_8->setObjectName("label_8");

        gridLayout_9->addWidget(label_8, 1, 0, 1, 1);


        gridLayout_4->addWidget(ModbusAscii, 3, 0, 1, 1);

        line_6 = new QFrame(config_frame);
        line_6->setObjectName("line_6");
        line_6->setFrameShape(QFrame::Shape::HLine);
        line_6->setFrameShadow(QFrame::Shadow::Sunken);

        gridLayout_4->addWidget(line_6, 10, 0, 1, 1);


        gridLayout_2->addWidget(config_frame, 0, 1, 1, 1, Qt::AlignmentFlag::AlignLeft);

        config_stack->addWidget(main_conf_page);

        gridLayout_6->addWidget(config_stack, 0, 0, 1, 1);

        scrollArea->setWidget(scrollAreaWidget);

        gridLayout->addWidget(scrollArea, 1, 2, 1, 1);

        Full_Widget = new QWidget(ConfigPage);
        Full_Widget->setObjectName("Full_Widget");
        sizePolicy.setHeightForWidth(Full_Widget->sizePolicy().hasHeightForWidth());
        Full_Widget->setSizePolicy(sizePolicy);
        gridLayout_13 = new QGridLayout(Full_Widget);
        gridLayout_13->setObjectName("gridLayout_13");
        gridLayout_13->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        gridLayout_13->setContentsMargins(0, 0, 0, 0);
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        New_2 = new QPushButton(Full_Widget);
        New_2->setObjectName("New_2");
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::DocumentNew));
        New_2->setIcon(icon);
        New_2->setCheckable(true);
        New_2->setAutoRepeat(false);
        New_2->setAutoExclusive(true);

        verticalLayout_4->addWidget(New_2);

        Open_2 = new QPushButton(Full_Widget);
        Open_2->setObjectName("Open_2");
        QIcon icon1(QIcon::fromTheme(QIcon::ThemeIcon::DocumentOpen));
        Open_2->setIcon(icon1);
        Open_2->setCheckable(true);
        Open_2->setAutoExclusive(true);

        verticalLayout_4->addWidget(Open_2);

        Save_2 = new QPushButton(Full_Widget);
        Save_2->setObjectName("Save_2");
        QIcon icon2(QIcon::fromTheme(QIcon::ThemeIcon::DocumentSave));
        Save_2->setIcon(icon2);
        Save_2->setCheckable(true);
        Save_2->setAutoExclusive(true);

        verticalLayout_4->addWidget(Save_2);

        SaveAs_2 = new QPushButton(Full_Widget);
        SaveAs_2->setObjectName("SaveAs_2");
        QIcon icon3(QIcon::fromTheme(QIcon::ThemeIcon::DocumentSaveAs));
        SaveAs_2->setIcon(icon3);
        SaveAs_2->setCheckable(true);
        SaveAs_2->setAutoExclusive(true);

        verticalLayout_4->addWidget(SaveAs_2);

        Change_WS_2 = new QPushButton(Full_Widget);
        Change_WS_2->setObjectName("Change_WS_2");
        QIcon icon4(QIcon::fromTheme(QIcon::ThemeIcon::DocumentProperties));
        Change_WS_2->setIcon(icon4);
        Change_WS_2->setCheckable(true);
        Change_WS_2->setAutoExclusive(true);

        verticalLayout_4->addWidget(Change_WS_2);


        gridLayout_13->addLayout(verticalLayout_4, 0, 0, 1, 1);

        verticalSpacer_3 = new QSpacerItem(20, 69, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_13->addItem(verticalSpacer_3, 1, 0, 1, 1);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        Upload_2 = new QPushButton(Full_Widget);
        Upload_2->setObjectName("Upload_2");
        QIcon icon5(QIcon::fromTheme(QIcon::ThemeIcon::DocumentSend));
        Upload_2->setIcon(icon5);
        Upload_2->setCheckable(true);
        Upload_2->setAutoExclusive(true);

        verticalLayout_5->addWidget(Upload_2);

        LoadData_2 = new QPushButton(Full_Widget);
        LoadData_2->setObjectName("LoadData_2");
        QIcon icon6(QIcon::fromTheme(QIcon::ThemeIcon::SyncSynchronizing));
        LoadData_2->setIcon(icon6);
        LoadData_2->setCheckable(true);
        LoadData_2->setAutoExclusive(true);

        verticalLayout_5->addWidget(LoadData_2);

        SetSpecParam_2 = new QPushButton(Full_Widget);
        SetSpecParam_2->setObjectName("SetSpecParam_2");
        QIcon icon7(QIcon::fromTheme(QIcon::ThemeIcon::ViewRefresh));
        SetSpecParam_2->setIcon(icon7);
        SetSpecParam_2->setCheckable(true);
        SetSpecParam_2->setAutoRepeat(false);
        SetSpecParam_2->setAutoExclusive(true);

        verticalLayout_5->addWidget(SetSpecParam_2);


        gridLayout_13->addLayout(verticalLayout_5, 2, 0, 1, 1);

        verticalSpacer_4 = new QSpacerItem(20, 198, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_13->addItem(verticalSpacer_4, 3, 0, 1, 1);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName("verticalLayout_8");
        Help_2 = new QPushButton(Full_Widget);
        Help_2->setObjectName("Help_2");
        QIcon icon8(QIcon::fromTheme(QIcon::ThemeIcon::DialogQuestion));
        Help_2->setIcon(icon8);
        Help_2->setCheckable(true);
        Help_2->setAutoExclusive(true);

        verticalLayout_8->addWidget(Help_2);

        Close_2 = new QPushButton(Full_Widget);
        Close_2->setObjectName("Close_2");
        QIcon icon9(QIcon::fromTheme(QIcon::ThemeIcon::ApplicationExit));
        Close_2->setIcon(icon9);

        verticalLayout_8->addWidget(Close_2);


        gridLayout_13->addLayout(verticalLayout_8, 4, 0, 1, 1);


        gridLayout->addWidget(Full_Widget, 1, 1, 1, 1, Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);

        HeaderButton = new QWidget(ConfigPage);
        HeaderButton->setObjectName("HeaderButton");
        gridLayout_17 = new QGridLayout(HeaderButton);
        gridLayout_17->setObjectName("gridLayout_17");
        gridLayout_17->setContentsMargins(4, 0, 0, 0);
        Change_Menu = new QPushButton(HeaderButton);
        Change_Menu->setObjectName("Change_Menu");
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/icons/vertical.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        icon10.addFile(QString::fromUtf8(":/icons/horizontal.png"), QSize(), QIcon::Mode::Active, QIcon::State::On);
        icon10.addFile(QString::fromUtf8(":/icons/horizontal.png"), QSize(), QIcon::Mode::Selected, QIcon::State::On);
        Change_Menu->setIcon(icon10);
        Change_Menu->setCheckable(true);
        Change_Menu->setAutoExclusive(true);

        gridLayout_17->addWidget(Change_Menu, 0, 0, 1, 1);

        horizontalSpacer = new QSpacerItem(1058, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_17->addItem(horizontalSpacer, 0, 1, 1, 1);

        label_9 = new QLabel(HeaderButton);
        label_9->setObjectName("label_9");
        label_9->setFont(font);
        label_9->setScaledContents(false);

        gridLayout_17->addWidget(label_9, 0, 2, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(1100, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_17->addItem(horizontalSpacer_2, 0, 3, 1, 1);


        gridLayout->addWidget(HeaderButton, 0, 0, 1, 4);

        shrinked_widget = new QWidget(ConfigPage);
        shrinked_widget->setObjectName("shrinked_widget");
        sizePolicy.setHeightForWidth(shrinked_widget->sizePolicy().hasHeightForWidth());
        shrinked_widget->setSizePolicy(sizePolicy);
        gridLayout_14 = new QGridLayout(shrinked_widget);
        gridLayout_14->setObjectName("gridLayout_14");
        gridLayout_14->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        gridLayout_14->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(7);
        verticalLayout->setObjectName("verticalLayout");
        New = new QPushButton(shrinked_widget);
        New->setObjectName("New");
        New->setIcon(icon);
        New->setCheckable(true);
        New->setAutoExclusive(true);
        New->setFlat(false);

        verticalLayout->addWidget(New);

        Open = new QPushButton(shrinked_widget);
        Open->setObjectName("Open");
        Open->setIcon(icon1);
        Open->setCheckable(true);
        Open->setAutoRepeat(false);
        Open->setAutoExclusive(true);
        Open->setFlat(false);

        verticalLayout->addWidget(Open);

        Save = new QPushButton(shrinked_widget);
        Save->setObjectName("Save");
        Save->setIcon(icon2);
        Save->setCheckable(true);
        Save->setAutoRepeat(false);
        Save->setAutoExclusive(true);
        Save->setFlat(false);

        verticalLayout->addWidget(Save);

        SaveAs = new QPushButton(shrinked_widget);
        SaveAs->setObjectName("SaveAs");
        SaveAs->setIcon(icon3);
        SaveAs->setCheckable(true);
        SaveAs->setAutoExclusive(true);
        SaveAs->setFlat(false);

        verticalLayout->addWidget(SaveAs);

        Change_WS = new QPushButton(shrinked_widget);
        Change_WS->setObjectName("Change_WS");
        Change_WS->setIcon(icon4);
        Change_WS->setCheckable(true);
        Change_WS->setAutoExclusive(true);
        Change_WS->setFlat(false);

        verticalLayout->addWidget(Change_WS);


        gridLayout_14->addLayout(verticalLayout, 0, 0, 1, 1);

        verticalSpacer = new QSpacerItem(20, 69, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_14->addItem(verticalSpacer, 1, 0, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        Upload = new QPushButton(shrinked_widget);
        Upload->setObjectName("Upload");
        Upload->setIcon(icon5);
        Upload->setCheckable(true);
        Upload->setAutoExclusive(true);
        Upload->setFlat(false);

        verticalLayout_2->addWidget(Upload);

        LoadData = new QPushButton(shrinked_widget);
        LoadData->setObjectName("LoadData");
        LoadData->setIcon(icon6);
        LoadData->setCheckable(true);
        LoadData->setAutoExclusive(true);
        LoadData->setFlat(false);

        verticalLayout_2->addWidget(LoadData);

        SetSpecParam = new QPushButton(shrinked_widget);
        SetSpecParam->setObjectName("SetSpecParam");
        SetSpecParam->setIcon(icon7);
        SetSpecParam->setCheckable(true);
        SetSpecParam->setAutoExclusive(true);
        SetSpecParam->setFlat(false);

        verticalLayout_2->addWidget(SetSpecParam);


        gridLayout_14->addLayout(verticalLayout_2, 2, 0, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 198, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_14->addItem(verticalSpacer_2, 3, 0, 1, 1);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        Help = new QPushButton(shrinked_widget);
        Help->setObjectName("Help");
        Help->setIcon(icon8);
        Help->setCheckable(true);
        Help->setAutoExclusive(true);
        Help->setFlat(false);

        verticalLayout_7->addWidget(Help);

        Close = new QPushButton(shrinked_widget);
        Close->setObjectName("Close");
        Close->setIcon(icon9);
        Close->setCheckable(false);
        Close->setAutoExclusive(false);
        Close->setFlat(false);

        verticalLayout_7->addWidget(Close);


        gridLayout_14->addLayout(verticalLayout_7, 4, 0, 1, 1);


        gridLayout->addWidget(shrinked_widget, 1, 0, 1, 1, Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);

        Main_stackedWidget->addWidget(ConfigPage);
        MainPage = new QWidget();
        MainPage->setObjectName("MainPage");
        gridLayout_3 = new QGridLayout(MainPage);
        gridLayout_3->setObjectName("gridLayout_3");
        widget = new QWidget(MainPage);
        widget->setObjectName("widget");
        gridLayout_7 = new QGridLayout(widget);
        gridLayout_7->setObjectName("gridLayout_7");
        widget_2 = new QWidget(widget);
        widget_2->setObjectName("widget_2");
        formLayout = new QFormLayout(widget_2);
        formLayout->setObjectName("formLayout");
        SerialPorts_Cb = new QComboBox(widget_2);
        SerialPorts_Cb->setObjectName("SerialPorts_Cb");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, SerialPorts_Cb);

        Refresh = new QPushButton(widget_2);
        Refresh->setObjectName("Refresh");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, Refresh);

        Password = new QLineEdit(widget_2);
        Password->setObjectName("Password");
        Password->setEchoMode(QLineEdit::EchoMode::Password);
        Password->setClearButtonEnabled(false);

        formLayout->setWidget(1, QFormLayout::ItemRole::SpanningRole, Password);

        Main_Enter = new QPushButton(widget_2);
        Main_Enter->setObjectName("Main_Enter");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, Main_Enter);


        gridLayout_7->addWidget(widget_2, 0, 0, 1, 1, Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignVCenter);


        gridLayout_3->addWidget(widget, 0, 0, 1, 1);

        Main_stackedWidget->addWidget(MainPage);

        gridLayout_5->addWidget(Main_stackedWidget, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName("statusBar");
        MainWindow->setStatusBar(statusBar);

        retranslateUi(MainWindow);
        QObject::connect(Change_Menu, &QPushButton::toggled, Full_Widget, &QWidget::setHidden);
        QObject::connect(Change_Menu, &QPushButton::toggled, shrinked_widget, &QWidget::setVisible);
        QObject::connect(New, &QPushButton::toggled, New_2, &QPushButton::setChecked);
        QObject::connect(Open, &QPushButton::toggled, Open_2, &QPushButton::setChecked);
        QObject::connect(Save, &QPushButton::toggled, Save_2, &QPushButton::setChecked);
        QObject::connect(SaveAs, &QPushButton::toggled, SaveAs_2, &QPushButton::setChecked);
        QObject::connect(Change_WS, &QPushButton::toggled, Change_WS_2, &QPushButton::setChecked);
        QObject::connect(Upload, &QPushButton::toggled, Upload_2, &QPushButton::setChecked);
        QObject::connect(LoadData, &QPushButton::toggled, LoadData_2, &QPushButton::setChecked);
        QObject::connect(SetSpecParam, &QPushButton::toggled, SetSpecParam_2, &QPushButton::setChecked);
        QObject::connect(Help, &QPushButton::toggled, Help_2, &QPushButton::setChecked);
        QObject::connect(Help_2, &QPushButton::toggled, Help, &QPushButton::setChecked);
        QObject::connect(SetSpecParam_2, &QPushButton::toggled, SetSpecParam, &QPushButton::setChecked);
        QObject::connect(LoadData_2, &QPushButton::toggled, LoadData, &QPushButton::setChecked);
        QObject::connect(Upload_2, &QPushButton::toggled, Upload, &QPushButton::setChecked);
        QObject::connect(Change_WS_2, &QPushButton::toggled, Change_WS, &QPushButton::setChecked);
        QObject::connect(SaveAs_2, &QPushButton::toggled, SaveAs, &QPushButton::setChecked);
        QObject::connect(Save_2, &QPushButton::toggled, Save, &QPushButton::setChecked);
        QObject::connect(Open_2, &QPushButton::toggled, Open, &QPushButton::setChecked);
        QObject::connect(New_2, &QPushButton::toggled, New, &QPushButton::setChecked);
        QObject::connect(Close_2, &QPushButton::clicked, MainWindow, qOverload<>(&QMainWindow::close));
        QObject::connect(Close, &QPushButton::clicked, MainWindow, qOverload<>(&QMainWindow::close));
        QObject::connect(checkBox, &QCheckBox::clicked, spinBox_9, &QSpinBox::setEnabled);
        QObject::connect(checkBox_2, &QCheckBox::clicked, spinBox_10, &QSpinBox::setEnabled);

        config_stack->setCurrentIndex(0);
        comboBox_4->setCurrentIndex(-1);
        New->setDefault(false);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Protocol", nullptr));
        comboBox_4->setItemText(0, QCoreApplication::translate("MainWindow", "Modbus", nullptr));
        comboBox_4->setItemText(1, QCoreApplication::translate("MainWindow", "Modbus Ascii", nullptr));
        comboBox_4->setItemText(2, QCoreApplication::translate("MainWindow", "DNP3", nullptr));
        comboBox_4->setItemText(3, QCoreApplication::translate("MainWindow", "IEC101", nullptr));
        comboBox_4->setItemText(4, QCoreApplication::translate("MainWindow", "IEC103", nullptr));
        comboBox_4->setItemText(5, QCoreApplication::translate("MainWindow", "RAW", nullptr));

        comboBox_4->setPlaceholderText(QCoreApplication::translate("MainWindow", "Protocol Selection", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "baud rate", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("MainWindow", "1 Stop Bit", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("MainWindow", "2 Stop Bits", nullptr));

        label_3->setText(QCoreApplication::translate("MainWindow", "stop bits", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("MainWindow", "4800", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("MainWindow", "9600", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("MainWindow", "19200", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("MainWindow", "38400", nullptr));
        comboBox->setItemText(4, QCoreApplication::translate("MainWindow", "57600", nullptr));
        comboBox->setItemText(5, QCoreApplication::translate("MainWindow", "115200", nullptr));

        label_6->setText(QCoreApplication::translate("MainWindow", "Log Direction", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("MainWindow", "No Parity", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("MainWindow", "Even Parity", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("MainWindow", "Odd Parity", nullptr));

        label_7->setText(QCoreApplication::translate("MainWindow", "RS485 Config", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Parity", nullptr));
        comboBox_5->setItemText(0, QCoreApplication::translate("MainWindow", "Both", nullptr));
        comboBox_5->setItemText(1, QCoreApplication::translate("MainWindow", "Master Only", nullptr));
        comboBox_5->setItemText(2, QCoreApplication::translate("MainWindow", "Slave Only", nullptr));

        label_11->setText(QCoreApplication::translate("MainWindow", "IEC 60870-5-101", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Link Address Size", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "Link Address", nullptr));
        label_24->setText(QCoreApplication::translate("MainWindow", "Link Address Size", nullptr));
        label_23->setText(QCoreApplication::translate("MainWindow", "IEC 60870-5-103", nullptr));
        label_25->setText(QCoreApplication::translate("MainWindow", "Link Address", nullptr));
        label_18->setText(QCoreApplication::translate("MainWindow", "Slave Filter", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Modbus", nullptr));
        label_19->setText(QCoreApplication::translate("MainWindow", "Master Address", nullptr));
        label_20->setText(QCoreApplication::translate("MainWindow", "Master Address", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "DNP3.0", nullptr));
#if QT_CONFIG(tooltip)
        spinBox_8->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p>maximum -&gt; 65535 <br/>if you set it to the maximum the mean match all </p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        label_15->setText(QCoreApplication::translate("MainWindow", "End Byte", nullptr));
        checkBox_2->setText(QCoreApplication::translate("MainWindow", "Use End Byte", nullptr));
#if QT_CONFIG(tooltip)
        spinBox_11->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p>0: Means use 50ms timout <br/>else device will wait to recieve this frame length </p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        checkBox->setText(QCoreApplication::translate("MainWindow", "Use Start Byte", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Fixed Length", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "Start Byte", nullptr));
        label_21->setText(QCoreApplication::translate("MainWindow", "Raw Serial", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Modbus ASCII", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Slave Filter", nullptr));
#if QT_CONFIG(statustip)
        New_2->setStatusTip(QCoreApplication::translate("MainWindow", "New Project", nullptr));
#endif // QT_CONFIG(statustip)
        New_2->setText(QCoreApplication::translate("MainWindow", "New", nullptr));
#if QT_CONFIG(statustip)
        Open_2->setStatusTip(QCoreApplication::translate("MainWindow", "Open existing project ", nullptr));
#endif // QT_CONFIG(statustip)
        Open_2->setText(QCoreApplication::translate("MainWindow", "Open", nullptr));
#if QT_CONFIG(statustip)
        Save_2->setStatusTip(QCoreApplication::translate("MainWindow", "Save in default location", nullptr));
#endif // QT_CONFIG(statustip)
        Save_2->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
#if QT_CONFIG(statustip)
        SaveAs_2->setStatusTip(QCoreApplication::translate("MainWindow", "Save in a user specific location", nullptr));
#endif // QT_CONFIG(statustip)
        SaveAs_2->setText(QCoreApplication::translate("MainWindow", "Save As", nullptr));
#if QT_CONFIG(statustip)
        Change_WS_2->setStatusTip(QCoreApplication::translate("MainWindow", "Change worksapce directory->this will affect where is the default save", nullptr));
#endif // QT_CONFIG(statustip)
        Change_WS_2->setText(QCoreApplication::translate("MainWindow", "Change WS", nullptr));
#if QT_CONFIG(statustip)
        Upload_2->setStatusTip(QCoreApplication::translate("MainWindow", "Upload configuration to device", nullptr));
#endif // QT_CONFIG(statustip)
        Upload_2->setText(QCoreApplication::translate("MainWindow", "Upload", nullptr));
#if QT_CONFIG(statustip)
        LoadData_2->setStatusTip(QCoreApplication::translate("MainWindow", "Load Device parameter", nullptr));
#endif // QT_CONFIG(statustip)
        LoadData_2->setText(QCoreApplication::translate("MainWindow", "Load Logged Data", nullptr));
#if QT_CONFIG(statustip)
        SetSpecParam_2->setStatusTip(QCoreApplication::translate("MainWindow", "Set special parameter (e.g. password, device time and etc... ) ", nullptr));
#endif // QT_CONFIG(statustip)
        SetSpecParam_2->setText(QCoreApplication::translate("MainWindow", "Set Param", nullptr));
#if QT_CONFIG(statustip)
        Help_2->setStatusTip(QCoreApplication::translate("MainWindow", "Help", nullptr));
#endif // QT_CONFIG(statustip)
        Help_2->setText(QCoreApplication::translate("MainWindow", "Help", nullptr));
#if QT_CONFIG(statustip)
        Close_2->setStatusTip(QCoreApplication::translate("MainWindow", "Terminate application ", nullptr));
#endif // QT_CONFIG(statustip)
        Close_2->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        Change_Menu->setText(QString());
        label_9->setText(QCoreApplication::translate("MainWindow", "Serial Logger SLX v1.0", nullptr));
#if QT_CONFIG(statustip)
        New->setStatusTip(QCoreApplication::translate("MainWindow", "New Project", nullptr));
#endif // QT_CONFIG(statustip)
        New->setText(QString());
#if QT_CONFIG(statustip)
        Open->setStatusTip(QCoreApplication::translate("MainWindow", "Open existing project ", nullptr));
#endif // QT_CONFIG(statustip)
        Open->setText(QString());
#if QT_CONFIG(statustip)
        Save->setStatusTip(QCoreApplication::translate("MainWindow", "Save in default location", nullptr));
#endif // QT_CONFIG(statustip)
        Save->setText(QString());
#if QT_CONFIG(statustip)
        SaveAs->setStatusTip(QCoreApplication::translate("MainWindow", "Save in a user specific location", nullptr));
#endif // QT_CONFIG(statustip)
        SaveAs->setText(QString());
#if QT_CONFIG(statustip)
        Change_WS->setStatusTip(QCoreApplication::translate("MainWindow", "Change worksapce directory->this will affect where is the default save", nullptr));
#endif // QT_CONFIG(statustip)
        Change_WS->setText(QString());
#if QT_CONFIG(statustip)
        Upload->setStatusTip(QCoreApplication::translate("MainWindow", "Upload configuration to device", nullptr));
#endif // QT_CONFIG(statustip)
        Upload->setText(QString());
#if QT_CONFIG(statustip)
        LoadData->setStatusTip(QCoreApplication::translate("MainWindow", "Load Device parameter", nullptr));
#endif // QT_CONFIG(statustip)
        LoadData->setText(QString());
#if QT_CONFIG(statustip)
        SetSpecParam->setStatusTip(QCoreApplication::translate("MainWindow", "Set special parameter (e.g. password, device time and etc... ) ", nullptr));
#endif // QT_CONFIG(statustip)
        SetSpecParam->setText(QString());
#if QT_CONFIG(statustip)
        Help->setStatusTip(QCoreApplication::translate("MainWindow", "Help", nullptr));
#endif // QT_CONFIG(statustip)
        Help->setText(QString());
#if QT_CONFIG(statustip)
        Close->setStatusTip(QCoreApplication::translate("MainWindow", "Terminate application ", nullptr));
#endif // QT_CONFIG(statustip)
        Close->setText(QString());
        SerialPorts_Cb->setPlaceholderText(QCoreApplication::translate("MainWindow", "Serial Ports", nullptr));
        Refresh->setText(QCoreApplication::translate("MainWindow", "Refresh Ports", nullptr));
        Password->setInputMask(QString());
        Password->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter device password", nullptr));
        Main_Enter->setText(QCoreApplication::translate("MainWindow", "Enter", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
