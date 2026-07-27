/********************************************************************************
** Form generated from reading UI file 'helpwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_HELPWINDOW_H
#define UI_HELPWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_HelpWindow
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;

    void setupUi(QDialog *HelpWindow)
    {
        if (HelpWindow->objectName().isEmpty())
            HelpWindow->setObjectName(QString::fromUtf8("HelpWindow"));
        HelpWindow->resize(572, 296);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/picture/picture/box.png"), QSize(), QIcon::Normal, QIcon::Off);
        HelpWindow->setWindowIcon(icon);
        label = new QLabel(HelpWindow);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(9, 1, 391, 16));
        label_2 = new QLabel(HelpWindow);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 20, 381, 16));
        label_3 = new QLabel(HelpWindow);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(10, 40, 541, 16));
        label_4 = new QLabel(HelpWindow);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(10, 60, 471, 16));

        retranslateUi(HelpWindow);

        QMetaObject::connectSlotsByName(HelpWindow);
    } // setupUi

    void retranslateUi(QDialog *HelpWindow)
    {
        HelpWindow->setWindowTitle(QCoreApplication::translate("HelpWindow", "\346\216\250\347\256\261\345\255\220-\345\270\256\345\212\251", nullptr));
        label->setText(QCoreApplication::translate("HelpWindow", "WASD/\342\206\221\342\206\220\342\206\223\342\206\222\357\274\232\346\216\247\345\210\266\344\272\272\347\211\251\345\220\221\344\270\212\343\200\201\345\220\221\345\267\246\343\200\201\345\220\221\344\270\213\343\200\201\345\220\221\345\217\263", nullptr));
        label_2->setText(QCoreApplication::translate("HelpWindow", "R\357\274\232\351\207\215\346\226\260\345\274\200\345\247\213", nullptr));
        label_3->setText(QCoreApplication::translate("HelpWindow", "Esc\357\274\232\351\200\200\345\233\236\344\270\273\350\217\234\345\215\225", nullptr));
        label_4->setText(QCoreApplication::translate("HelpWindow", "T\357\274\232\346\222\244\351\224\200", nullptr));
    } // retranslateUi

};

namespace Ui {
    class HelpWindow: public Ui_HelpWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_HELPWINDOW_H
