#include "mainwindow.h"
#include "checkoutSystem.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // 读取图书和会员信息
    books = fileStream.parseBooks("Library.csv");
    MainWindow::loadMembers();

    // 创建图书馆和购物车
    for (const auto& book :books) {
        library.addBook(book);
    }
}


MainWindow::~MainWindow()
{
    delete ui;
    for (auto member : members) {
        delete member;
    }

}

void MainWindow::on_addButton_clicked()
{
    QString isbn = ui->isbnLineEdit->text();
    int quantity = ui->quantityLineEdit->text().toInt();
    Book* book = library.findBook(isbn.toStdString());
    if(book==nullptr){
        QMessageBox::warning(this, "警告", "该图书不存在");
        return;
    }
    if(book->get_stock()<quantity){
         QMessageBox::warning(this, "警告", "该图书库存不足。");
    }
    else{
        if (book) {
            if(!cart.addItem(*book, quantity)){
                QMessageBox::warning(this, "警告", "商品已存在。");
                return;
            }
            updateCartList();
            QMessageBox::information(this, "提示", "商品已添加到购物车。");
        } else {
            QMessageBox::warning(this, "警告", "未找到该图书。");
        }
    }
}

void MainWindow::on_removeButton_clicked()
{
    QString isbn = ui->isbnLineEdit->text();
    if (cart.removeItem(isbn.toStdString())) {
        updateCartList();
        QMessageBox::information(this, "提示", "商品已从购物车移除。");
    } else {
        QMessageBox::warning(this, "警告", "未找到该商品。");
    }
}

void MainWindow::on_updateButton_clicked()
{
    QString isbn = ui->isbnLineEdit->text();
    int newQuantity = ui->quantityLineEdit->text().toInt();
    Book* book = library.findBook(isbn.toStdString());
    if(book->get_stock()<newQuantity){
        QMessageBox::warning(this, "警告", "该图书库存不足。");
    }
    else{
        if (cart.updateQuantity(isbn.toStdString(), newQuantity)) {
            updateCartList();
            QMessageBox::information(this, "提示", "商品数量已更新。");
        } else {
            QMessageBox::warning(this, "警告", "未找到该商品。");
        }
    }
}

void MainWindow::on_clearButton_clicked()
{
    cart.clear();
    updateCartList();
    QMessageBox::information(this, "提示", "购物车已清空。");
}

void MainWindow::on_calculateButton_clicked()
{
    double total = cart.calculateTotal()*(memberMap[ui->memberIdLineEdit->text().toStdString()]->get_discount());
    QMessageBox::information(this, "总价", QString("购物车总价：%1").arg(total));
}

void MainWindow::on_checkoutButton_clicked()
{
    if (checkoutSystem.processCheckout(cart)) {
        cart.clear();
        updateCartList();
        QMessageBox::information(this, "提示", "结算成功！");

    } else {
        QMessageBox::warning(this, "警告", "结算失败，购物车为空。");
    }
}

void MainWindow::on_exitButton_clicked()
{

    close();
}

void MainWindow::on_editButton_clicked()
{
    if(!fileStream.writeBooks("Library.csv",library)){
        qDebug()<<"写入书籍失败";
    }
    if (!fileStream.writeMember("Member.csv",members)){
        qDebug()<<"写入会员失败";
    }
    close();
}
void MainWindow::updateCartList()
{
    ui->cartListWidget->clear();
    const auto& items = cart.getItems();
    for (const auto& item : items) {
        const Book& book = item->getBook();
        QString itemText = QString("书名：%1  %2本  单价：%3元  共计%4元")
                               .arg(QString::fromStdString(book.get_name()))
                               .arg(item->getQuantity())
                               .arg(item->getBook().get_price())
                                .arg(item->getSubtotal());
        ui->cartListWidget->addItem(itemText);
    }
}


void MainWindow::loadMembers() {
    members = fileStream.parseMembers("Member.csv");
    memberMap.clear();
    for (Member* member : members) {
        memberMap[member->get_id()] = member; // 按ID索引会员
    }


}

void MainWindow::updateMemberInfo(Member* member) {
    // 更新UI上的会员信息显示
    ui->memberNameLabel->setText(QString::fromStdString(member->get_name()));
    ui->memberTypeLabel->setText(member->get_type() == "高级会员" ? "高级会员" : "普通会员");
    ui->discountLabel->setText(QString("折扣：%1").arg(member->get_discount()));
}

void MainWindow::on_loginButton_clicked() {
    QString memberId = ui->memberIdLineEdit->text().trimmed();
    if (memberId.isEmpty()) {
        QMessageBox::warning(this, "警告", "请输入会员ID！");
        return;
    }

    // 查找会员
    std::string id = memberId.toStdString();
    if (memberMap.contains(id)) {
        Member* member = memberMap[id];
        QString msg = QString("登录成功！\n会员姓名：%1\n会员类型：%2\n折扣：%3")
                          .arg(QString::fromStdString(member->get_name()))
                          .arg(member->get_type() == "高级会员" ? "高级会员" : "普通会员")
                          .arg(member->get_discount());
        QMessageBox::information(this, "会员信息", msg);
        updateMemberInfo(member); // 更新界面会员信息显示
    } else {
        QMessageBox::warning(this, "错误", "无效的会员ID！");
    }
}

void MainWindow::on_selectButton_clicked()
{
    QString isbn=ui->isbnLineEdit->text();
    Book* book = library.findBook(isbn.toStdString());
    QString bookText = QString("书名：%1  ISBN:%2  单价：%3元  库存%4本")
                           .arg(QString::fromStdString(book->get_name()))
                           .arg(book->get_ISBN())
                           .arg(book->get_price())
                           .arg(book->get_stock());
    QMessageBox::information(this,"图书信息",bookText);
}

