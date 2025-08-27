/********************************************************************************
** Form generated from reading UI file 'login.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_login
{
public:
    QLabel *label;
    QLabel *label_2;
    QPushButton *pushButton_login;
    QLineEdit *ID_line;
    QPushButton *pushButton_login_new;

    void setupUi(QWidget *login)
    {
        if (login->objectName().isEmpty())
            login->setObjectName("login");
        login->resize(1028, 607);
        label = new QLabel(login);
        label->setObjectName("label");
        label->setGeometry(QRect(330, 80, 361, 61));
        label_2 = new QLabel(login);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(140, 250, 161, 51));
        pushButton_login = new QPushButton(login);
        pushButton_login->setObjectName("pushButton_login");
        pushButton_login->setGeometry(QRect(610, 420, 251, 71));
        pushButton_login->setAutoRepeat(false);
        ID_line = new QLineEdit(login);
        ID_line->setObjectName("ID_line");
        ID_line->setGeometry(QRect(340, 250, 331, 61));
        ID_line->setText(QString::fromUtf8(""));
        pushButton_login_new = new QPushButton(login);
        pushButton_login_new->setObjectName("pushButton_login_new");
        pushButton_login_new->setGeometry(QRect(210, 420, 251, 71));

        retranslateUi(login);

        QMetaObject::connectSlotsByName(login);
    } // setupUi

    void retranslateUi(QWidget *login)
    {
        login->setWindowTitle(QCoreApplication::translate("login", "Form", nullptr));
        label->setText(QCoreApplication::translate("login", "<html><head/><body><p align=\"center\"><span style=\" font-size:26pt;\">\346\254\242\350\277\216\344\275\277\347\224\250\350\264\255\344\271\246\347\263\273\347\273\237</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("login", "<html><head/><body><p align=\"center\"><span style=\" font-size:18pt;\">\344\274\232\345\221\230ID</span></p></body></html>", nullptr));
        pushButton_login->setText(QCoreApplication::translate("login", "\347\231\273\345\275\225", nullptr));
        pushButton_login_new->setText(QCoreApplication::translate("login", "\346\226\260\347\224\250\346\210\267", nullptr));
    } // retranslateUi

};

namespace Ui {
    class login: public Ui_login {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
