/********************************************************************************
** Form generated from reading UI file 'gamefailure.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GAMEFAILURE_H
#define UI_GAMEFAILURE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_GameFailure
{
public:
    QPushButton *choose;
    QPushButton *mainmenu;
    QPushButton *next;

    void setupUi(QDialog *GameFailure)
    {
        if (GameFailure->objectName().isEmpty())
            GameFailure->setObjectName(QString::fromUtf8("GameFailure"));
        GameFailure->resize(400, 300);
        choose = new QPushButton(GameFailure);
        choose->setObjectName(QString::fromUtf8("choose"));
        choose->setGeometry(QRect(140, 140, 111, 41));
        mainmenu = new QPushButton(GameFailure);
        mainmenu->setObjectName(QString::fromUtf8("mainmenu"));
        mainmenu->setGeometry(QRect(140, 220, 111, 41));
        next = new QPushButton(GameFailure);
        next->setObjectName(QString::fromUtf8("next"));
        next->setGeometry(QRect(140, 60, 111, 41));

        retranslateUi(GameFailure);

        QMetaObject::connectSlotsByName(GameFailure);
    } // setupUi

    void retranslateUi(QDialog *GameFailure)
    {
        GameFailure->setWindowTitle(QCoreApplication::translate("GameFailure", "\346\270\270\346\210\217\345\244\261\350\264\245", nullptr));
        choose->setText(QCoreApplication::translate("GameFailure", "\345\205\263\345\215\241\351\200\211\346\213\251", nullptr));
        mainmenu->setText(QCoreApplication::translate("GameFailure", "\344\270\273\350\217\234\345\215\225", nullptr));
        next->setText(QCoreApplication::translate("GameFailure", "\351\207\215\346\226\260\345\274\200\345\247\213", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GameFailure: public Ui_GameFailure {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GAMEFAILURE_H
