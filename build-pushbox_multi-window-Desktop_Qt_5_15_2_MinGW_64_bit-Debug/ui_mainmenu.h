/********************************************************************************
** Form generated from reading UI file 'mainmenu.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINMENU_H
#define UI_MAINMENU_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainMenu
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *startGame;
    QPushButton *ChooseLevel;
    QPushButton *help;
    QLabel *label_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainMenu)
    {
        if (MainMenu->objectName().isEmpty())
            MainMenu->setObjectName(QString::fromUtf8("MainMenu"));
        MainMenu->resize(800, 600);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/picture/picture/box.png"), QSize(), QIcon::Normal, QIcon::Off);
        MainMenu->setWindowIcon(icon);
        centralwidget = new QWidget(MainMenu);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 10, 251, 91));
        label->setStyleSheet(QString::fromUtf8("image: url(:/picture/picture/pushbox.png);"));
        startGame = new QPushButton(centralwidget);
        startGame->setObjectName(QString::fromUtf8("startGame"));
        startGame->setGeometry(QRect(500, 60, 200, 100));
        ChooseLevel = new QPushButton(centralwidget);
        ChooseLevel->setObjectName(QString::fromUtf8("ChooseLevel"));
        ChooseLevel->setGeometry(QRect(500, 250, 200, 100));
        help = new QPushButton(centralwidget);
        help->setObjectName(QString::fromUtf8("help"));
        help->setGeometry(QRect(500, 390, 91, 41));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(-70, -240, 931, 981));
        label_2->setStyleSheet(QString::fromUtf8("image: url(:/picture/picture/sky.jpeg);"));
        MainMenu->setCentralWidget(centralwidget);
        label_2->raise();
        label->raise();
        startGame->raise();
        ChooseLevel->raise();
        help->raise();
        menubar = new QMenuBar(MainMenu);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 17));
        MainMenu->setMenuBar(menubar);
        statusbar = new QStatusBar(MainMenu);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainMenu->setStatusBar(statusbar);

        retranslateUi(MainMenu);

        QMetaObject::connectSlotsByName(MainMenu);
    } // setupUi

    void retranslateUi(QMainWindow *MainMenu)
    {
        MainMenu->setWindowTitle(QCoreApplication::translate("MainMenu", "\346\216\250\347\256\261\345\255\220-\344\270\273\350\217\234\345\215\225", nullptr));
        label->setText(QString());
        startGame->setText(QCoreApplication::translate("MainMenu", "\345\274\200\345\247\213\346\270\270\346\210\217", nullptr));
        ChooseLevel->setText(QCoreApplication::translate("MainMenu", "\345\205\263\345\215\241\351\200\211\346\213\251", nullptr));
        help->setText(QCoreApplication::translate("MainMenu", "\345\270\256\345\212\251", nullptr));
        label_2->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainMenu: public Ui_MainMenu {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINMENU_H
