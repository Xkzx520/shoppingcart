/********************************************************************************
** Form generated from reading UI file 'longin.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LONGIN_H
#define UI_LONGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_longin
{
public:
    QLabel *label;
    QLineEdit *buyer_id;
    QLabel *label_2;
    QPushButton *pushButton;

    void setupUi(QDialog *longin)
    {
        if (longin->objectName().isEmpty())
            longin->setObjectName("longin");
        longin->resize(405, 308);
        label = new QLabel(longin);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 100, 81, 31));
        buyer_id = new QLineEdit(longin);
        buyer_id->setObjectName("buyer_id");
        buyer_id->setGeometry(QRect(130, 100, 191, 31));
        label_2 = new QLabel(longin);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(90, 40, 221, 31));
        pushButton = new QPushButton(longin);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(150, 190, 131, 51));

        retranslateUi(longin);

        QMetaObject::connectSlotsByName(longin);
    } // setupUi

    void retranslateUi(QDialog *longin)
    {
        longin->setWindowTitle(QCoreApplication::translate("longin", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("longin", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\344\274\232\345\221\230ID</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("longin", "<html><head/><body><p><span style=\" font-size:16pt;\">\346\254\242\350\277\216\344\275\277\347\224\250\345\234\250\347\272\277\350\264\255\344\271\246\347\263\273\347\273\237</span></p></body></html>", nullptr));
        pushButton->setText(QCoreApplication::translate("longin", "\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class longin: public Ui_longin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LONGIN_H
