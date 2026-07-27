/********************************************************************************
** Form generated from reading UI file 'winwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WINWINDOW_H
#define UI_WINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_WinWindow
{
public:
    QPushButton *next;
    QPushButton *mainmenu;
    QPushButton *choose;

    void setupUi(QDialog *WinWindow)
    {
        if (WinWindow->objectName().isEmpty())
            WinWindow->setObjectName(QString::fromUtf8("WinWindow"));
        WinWindow->resize(400, 300);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/picture/picture/box.png"), QSize(), QIcon::Normal, QIcon::Off);
        WinWindow->setWindowIcon(icon);
        WinWindow->setStyleSheet(QString::fromUtf8(""));
        next = new QPushButton(WinWindow);
        next->setObjectName(QString::fromUtf8("next"));
        next->setGeometry(QRect(140, 60, 111, 41));
        mainmenu = new QPushButton(WinWindow);
        mainmenu->setObjectName(QString::fromUtf8("mainmenu"));
        mainmenu->setGeometry(QRect(140, 220, 111, 41));
        choose = new QPushButton(WinWindow);
        choose->setObjectName(QString::fromUtf8("choose"));
        choose->setGeometry(QRect(140, 140, 111, 41));

        retranslateUi(WinWindow);

        QMetaObject::connectSlotsByName(WinWindow);
    } // setupUi

    void retranslateUi(QDialog *WinWindow)
    {
        WinWindow->setWindowTitle(QCoreApplication::translate("WinWindow", "\346\216\250\347\256\261\345\255\220-\346\201\255\345\226\234\345\256\214\346\210\220\345\205\263\345\215\241", nullptr));
        next->setText(QCoreApplication::translate("WinWindow", "\344\270\213\344\270\200\345\205\263", nullptr));
        mainmenu->setText(QCoreApplication::translate("WinWindow", "\344\270\273\350\217\234\345\215\225", nullptr));
        choose->setText(QCoreApplication::translate("WinWindow", "\345\205\263\345\215\241\351\200\211\346\213\251", nullptr));
    } // retranslateUi

};

namespace Ui {
    class WinWindow: public Ui_WinWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WINWINDOW_H
