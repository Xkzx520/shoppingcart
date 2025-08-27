/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QFrame *frame;
    QListWidget *cartListWidget;
    QLineEdit *isbnLineEdit;
    QLineEdit *quantityLineEdit;
    QLineEdit *memberIdLineEdit;
    QPushButton *loginButton;
    QPushButton *addButton;
    QPushButton *removeButton;
    QPushButton *clearButton;
    QPushButton *calculateButton;
    QPushButton *checkoutButton;
    QPushButton *editButton;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *memberNameLabel;
    QLabel *memberTypeLabel;
    QLabel *discountLabel;
    QPushButton *updateButton;
    QPushButton *selectButton;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1039, 1029);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(10, 10, 1021, 1001));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        cartListWidget = new QListWidget(frame);
        cartListWidget->setObjectName("cartListWidget");
        cartListWidget->setGeometry(QRect(10, 460, 1001, 431));
        isbnLineEdit = new QLineEdit(frame);
        isbnLineEdit->setObjectName("isbnLineEdit");
        isbnLineEdit->setGeometry(QRect(200, 210, 411, 61));
        quantityLineEdit = new QLineEdit(frame);
        quantityLineEdit->setObjectName("quantityLineEdit");
        quantityLineEdit->setGeometry(QRect(200, 290, 411, 61));
        memberIdLineEdit = new QLineEdit(frame);
        memberIdLineEdit->setObjectName("memberIdLineEdit");
        memberIdLineEdit->setGeometry(QRect(200, 130, 411, 61));
        loginButton = new QPushButton(frame);
        loginButton->setObjectName("loginButton");
        loginButton->setGeometry(QRect(630, 132, 131, 61));
        addButton = new QPushButton(frame);
        addButton->setObjectName("addButton");
        addButton->setGeometry(QRect(630, 210, 131, 61));
        removeButton = new QPushButton(frame);
        removeButton->setObjectName("removeButton");
        removeButton->setGeometry(QRect(780, 210, 131, 61));
        clearButton = new QPushButton(frame);
        clearButton->setObjectName("clearButton");
        clearButton->setGeometry(QRect(630, 370, 131, 61));
        calculateButton = new QPushButton(frame);
        calculateButton->setObjectName("calculateButton");
        calculateButton->setGeometry(QRect(160, 910, 171, 71));
        checkoutButton = new QPushButton(frame);
        checkoutButton->setObjectName("checkoutButton");
        checkoutButton->setGeometry(QRect(370, 910, 171, 71));
        editButton = new QPushButton(frame);
        editButton->setObjectName("editButton");
        editButton->setGeometry(QRect(590, 910, 171, 71));
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 130, 131, 61));
        label_2 = new QLabel(frame);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 210, 131, 61));
        label_4 = new QLabel(frame);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(30, 290, 131, 61));
        memberNameLabel = new QLabel(frame);
        memberNameLabel->setObjectName("memberNameLabel");
        memberNameLabel->setGeometry(QRect(20, 40, 131, 61));
        memberTypeLabel = new QLabel(frame);
        memberTypeLabel->setObjectName("memberTypeLabel");
        memberTypeLabel->setGeometry(QRect(200, 40, 131, 61));
        discountLabel = new QLabel(frame);
        discountLabel->setObjectName("discountLabel");
        discountLabel->setGeometry(QRect(390, 40, 131, 61));
        updateButton = new QPushButton(frame);
        updateButton->setObjectName("updateButton");
        updateButton->setGeometry(QRect(630, 290, 131, 61));
        selectButton = new QPushButton(frame);
        selectButton->setObjectName("selectButton");
        selectButton->setGeometry(QRect(780, 290, 131, 61));
        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        loginButton->setText(QCoreApplication::translate("MainWindow", "\347\231\273\345\275\225", nullptr));
        addButton->setText(QCoreApplication::translate("MainWindow", "\346\267\273\345\212\240\345\225\206\345\223\201", nullptr));
        removeButton->setText(QCoreApplication::translate("MainWindow", "\347\247\273\351\231\244\345\225\206\345\223\201", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "\346\270\205\347\251\272\350\264\255\347\211\251\350\275\246", nullptr));
        calculateButton->setText(QCoreApplication::translate("MainWindow", "\350\256\241\347\256\227\346\200\273\344\273\267", nullptr));
        checkoutButton->setText(QCoreApplication::translate("MainWindow", "\347\273\223\347\256\227", nullptr));
        editButton->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:22pt;\">\344\274\232\345\221\230ID</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:22pt;\">ISBN</span></p></body></html>", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:22pt;\">\346\225\260\351\207\217</span></p></body></html>", nullptr));
        memberNameLabel->setText(QString());
        memberTypeLabel->setText(QString());
        discountLabel->setText(QString());
        updateButton->setText(QCoreApplication::translate("MainWindow", "\344\277\256\346\224\271\345\225\206\345\223\201\346\225\260\351\207\217", nullptr));
        selectButton->setText(QCoreApplication::translate("MainWindow", "\346\237\245\350\257\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
