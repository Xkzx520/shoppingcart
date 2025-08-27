/********************************************************************************
** Form generated from reading UI file 'idcheckerror.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_IDCHECKERROR_H
#define UI_IDCHECKERROR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_IDcheckerror
{
public:
    QLabel *label_iderror;

    void setupUi(QWidget *IDcheckerror)
    {
        if (IDcheckerror->objectName().isEmpty())
            IDcheckerror->setObjectName("IDcheckerror");
        IDcheckerror->resize(404, 290);
        label_iderror = new QLabel(IDcheckerror);
        label_iderror->setObjectName("label_iderror");
        label_iderror->setGeometry(QRect(60, 60, 291, 161));

        retranslateUi(IDcheckerror);

        QMetaObject::connectSlotsByName(IDcheckerror);
    } // setupUi

    void retranslateUi(QWidget *IDcheckerror)
    {
        IDcheckerror->setWindowTitle(QCoreApplication::translate("IDcheckerror", "Form", nullptr));
        label_iderror->setText(QCoreApplication::translate("IDcheckerror", "<html><head/><body><p align=\"center\"><span style=\" font-size:28pt; color:#ff0000;\">\344\274\232\345\221\230ID\344\270\215\345\255\230\345\234\250</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class IDcheckerror: public Ui_IDcheckerror {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_IDCHECKERROR_H
