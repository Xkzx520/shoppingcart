#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "book.h"
#include "member.h"
#include "shopping_cart.h"
#include "filestream.h"
#include "cart_item.h"
#include "checkoutSystem.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_addButton_clicked();
    void on_removeButton_clicked();
    void on_updateButton_clicked();
    void on_clearButton_clicked();
    void on_calculateButton_clicked();
    void on_checkoutButton_clicked();
    void on_exitButton_clicked();
    void updateCartList();
    void on_loginButton_clicked();
    void on_editButton_clicked();
    void on_selectButton_clicked();

private:
    Ui::MainWindow *ui;
    FileStream fileStream;
    QList<Book> books;
    QList<Member*> members;
    Library library;
    ShoppingCart cart;
    QMap<std::string, Member*> memberMap; // 按ID存储会员信息
    CheckoutSystem checkoutSystem;
    void loadMembers(); // 加载会员数据
    void updateMemberInfo(Member* member); // 更新会员信息显示
};
#endif // MAINWINDOW_H
