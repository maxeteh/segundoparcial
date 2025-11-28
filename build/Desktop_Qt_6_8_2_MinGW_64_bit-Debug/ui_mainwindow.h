/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QCustomPlot *plot;
    QCustomPlot *plot_2;
    QCustomPlot *plot_3;
    QHBoxLayout *horizontalLayout_5;
    QPushButton *btnplot;
    QHBoxLayout *horizontalLayout_4;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_time;
    QLabel *plot_Vrms;
    QLineEdit *lineEditTime;
    QSpacerItem *horizontalSpacer;
    QLabel *label_Promedio;
    QLabel *plot_Pprom;
    QLineEdit *lineEdit_tmin;
    QLabel *label_Promedio_2;
    QLineEdit *lineEdit_tmax;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_7;
    QLineEdit *lineEdit_xcoord;
    QSpacerItem *horizontalSpacer_2;
    QLabel *label_phi;
    QLineEdit *lineEdit_ycoord;
    QLabel *label_phi_2;
    QLabel *plot_phi;
    QLineEdit *lineEdit_bat;
    QPushButton *pushButton;
    QSpacerItem *horizontalSpacer_3;
    QLabel *label_Promedio_3;
    QLineEdit *lineEdit_energy;
    QPushButton *pushButton_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1193, 694);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        plot = new QCustomPlot(centralwidget);
        plot->setObjectName("plot");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(plot->sizePolicy().hasHeightForWidth());
        plot->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(plot);

        plot_2 = new QCustomPlot(centralwidget);
        plot_2->setObjectName("plot_2");
        sizePolicy.setHeightForWidth(plot_2->sizePolicy().hasHeightForWidth());
        plot_2->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(plot_2);

        plot_3 = new QCustomPlot(centralwidget);
        plot_3->setObjectName("plot_3");
        sizePolicy.setHeightForWidth(plot_3->sizePolicy().hasHeightForWidth());
        plot_3->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(plot_3);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        btnplot = new QPushButton(centralwidget);
        btnplot->setObjectName("btnplot");

        horizontalLayout_5->addWidget(btnplot);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");

        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_time = new QLabel(centralwidget);
        label_time->setObjectName("label_time");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_time->sizePolicy().hasHeightForWidth());
        label_time->setSizePolicy(sizePolicy1);

        horizontalLayout_2->addWidget(label_time);

        plot_Vrms = new QLabel(centralwidget);
        plot_Vrms->setObjectName("plot_Vrms");

        horizontalLayout_2->addWidget(plot_Vrms);

        lineEditTime = new QLineEdit(centralwidget);
        lineEditTime->setObjectName("lineEditTime");

        horizontalLayout_2->addWidget(lineEditTime);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Maximum, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        label_Promedio = new QLabel(centralwidget);
        label_Promedio->setObjectName("label_Promedio");
        sizePolicy1.setHeightForWidth(label_Promedio->sizePolicy().hasHeightForWidth());
        label_Promedio->setSizePolicy(sizePolicy1);

        horizontalLayout_2->addWidget(label_Promedio);

        plot_Pprom = new QLabel(centralwidget);
        plot_Pprom->setObjectName("plot_Pprom");

        horizontalLayout_2->addWidget(plot_Pprom);

        lineEdit_tmin = new QLineEdit(centralwidget);
        lineEdit_tmin->setObjectName("lineEdit_tmin");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(lineEdit_tmin->sizePolicy().hasHeightForWidth());
        lineEdit_tmin->setSizePolicy(sizePolicy2);

        horizontalLayout_2->addWidget(lineEdit_tmin);

        label_Promedio_2 = new QLabel(centralwidget);
        label_Promedio_2->setObjectName("label_Promedio_2");
        sizePolicy1.setHeightForWidth(label_Promedio_2->sizePolicy().hasHeightForWidth());
        label_Promedio_2->setSizePolicy(sizePolicy1);

        horizontalLayout_2->addWidget(label_Promedio_2);

        lineEdit_tmax = new QLineEdit(centralwidget);
        lineEdit_tmax->setObjectName("lineEdit_tmax");
        sizePolicy2.setHeightForWidth(lineEdit_tmax->sizePolicy().hasHeightForWidth());
        lineEdit_tmax->setSizePolicy(sizePolicy2);

        horizontalLayout_2->addWidget(lineEdit_tmax);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        sizePolicy1.setHeightForWidth(label_7->sizePolicy().hasHeightForWidth());
        label_7->setSizePolicy(sizePolicy1);

        horizontalLayout_3->addWidget(label_7);

        lineEdit_xcoord = new QLineEdit(centralwidget);
        lineEdit_xcoord->setObjectName("lineEdit_xcoord");
        sizePolicy2.setHeightForWidth(lineEdit_xcoord->sizePolicy().hasHeightForWidth());
        lineEdit_xcoord->setSizePolicy(sizePolicy2);

        horizontalLayout_3->addWidget(lineEdit_xcoord);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);

        label_phi = new QLabel(centralwidget);
        label_phi->setObjectName("label_phi");
        sizePolicy1.setHeightForWidth(label_phi->sizePolicy().hasHeightForWidth());
        label_phi->setSizePolicy(sizePolicy1);

        horizontalLayout_3->addWidget(label_phi);

        lineEdit_ycoord = new QLineEdit(centralwidget);
        lineEdit_ycoord->setObjectName("lineEdit_ycoord");
        sizePolicy2.setHeightForWidth(lineEdit_ycoord->sizePolicy().hasHeightForWidth());
        lineEdit_ycoord->setSizePolicy(sizePolicy2);

        horizontalLayout_3->addWidget(lineEdit_ycoord);

        label_phi_2 = new QLabel(centralwidget);
        label_phi_2->setObjectName("label_phi_2");
        sizePolicy1.setHeightForWidth(label_phi_2->sizePolicy().hasHeightForWidth());
        label_phi_2->setSizePolicy(sizePolicy1);

        horizontalLayout_3->addWidget(label_phi_2);

        plot_phi = new QLabel(centralwidget);
        plot_phi->setObjectName("plot_phi");

        horizontalLayout_3->addWidget(plot_phi);

        lineEdit_bat = new QLineEdit(centralwidget);
        lineEdit_bat->setObjectName("lineEdit_bat");
        sizePolicy2.setHeightForWidth(lineEdit_bat->sizePolicy().hasHeightForWidth());
        lineEdit_bat->setSizePolicy(sizePolicy2);

        horizontalLayout_3->addWidget(lineEdit_bat);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        horizontalLayout_3->addWidget(pushButton);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        label_Promedio_3 = new QLabel(centralwidget);
        label_Promedio_3->setObjectName("label_Promedio_3");
        sizePolicy1.setHeightForWidth(label_Promedio_3->sizePolicy().hasHeightForWidth());
        label_Promedio_3->setSizePolicy(sizePolicy1);

        horizontalLayout_3->addWidget(label_Promedio_3);

        lineEdit_energy = new QLineEdit(centralwidget);
        lineEdit_energy->setObjectName("lineEdit_energy");

        horizontalLayout_3->addWidget(lineEdit_energy);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");

        horizontalLayout_3->addWidget(pushButton_2);


        verticalLayout->addLayout(horizontalLayout_3);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1193, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Graphic", nullptr));
        btnplot->setText(QCoreApplication::translate("MainWindow", "Plot", nullptr));
#if QT_CONFIG(shortcut)
        btnplot->setShortcut(QCoreApplication::translate("MainWindow", "Return", nullptr));
#endif // QT_CONFIG(shortcut)
        label_time->setText(QCoreApplication::translate("MainWindow", "time", nullptr));
        plot_Vrms->setText(QString());
        label_Promedio->setText(QCoreApplication::translate("MainWindow", "tmin", nullptr));
        plot_Pprom->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        label_Promedio_2->setText(QCoreApplication::translate("MainWindow", "tmax", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "X coor", nullptr));
        label_phi->setText(QCoreApplication::translate("MainWindow", "Y cood", nullptr));
        label_phi_2->setText(QCoreApplication::translate("MainWindow", "bat", nullptr));
        plot_phi->setText(QString());
        pushButton->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        label_Promedio_3->setText(QCoreApplication::translate("MainWindow", "Energy", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
