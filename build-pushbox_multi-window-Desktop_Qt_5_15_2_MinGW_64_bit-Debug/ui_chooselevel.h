/********************************************************************************
** Form generated from reading UI file 'chooselevel.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHOOSELEVEL_H
#define UI_CHOOSELEVEL_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_ChooseLevel
{
public:
    QPushButton *pushButton;
    QPushButton *pushButton_2;

    void setupUi(QDialog *ChooseLevel)
    {
        if (ChooseLevel->objectName().isEmpty())
            ChooseLevel->setObjectName(QString::fromUtf8("ChooseLevel"));
        ChooseLevel->resize(400, 300);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/picture/picture/box.png"), QSize(), QIcon::Normal, QIcon::Off);
        ChooseLevel->setWindowIcon(icon);
        pushButton = new QPushButton(ChooseLevel);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(50, 50, 121, 51));
        pushButton_2 = new QPushButton(ChooseLevel);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(230, 50, 121, 51));

        retranslateUi(ChooseLevel);

        QMetaObject::connectSlotsByName(ChooseLevel);
    } // setupUi

    void retranslateUi(QDialog *ChooseLevel)
    {
        ChooseLevel->setWindowTitle(QCoreApplication::translate("ChooseLevel", "\346\216\250\347\256\261\345\255\220-\345\205\263\345\215\241\351\200\211\346\213\251", nullptr));
        pushButton->setText(QCoreApplication::translate("ChooseLevel", "\347\254\254\344\270\200\345\205\263", nullptr));
        pushButton_2->setText(QCoreApplication::translate("ChooseLevel", "\347\254\254\344\272\214\345\205\263", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChooseLevel: public Ui_ChooseLevel {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHOOSELEVEL_H
