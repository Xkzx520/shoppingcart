#include "filestream.h"
#include <QTextStream>
#include <QDebug>

FileStream::FileStream(QObject *parent) : QObject(parent) {}

QList<Book> FileStream::parseBooks(const QString &filePath) {
    QList<Book> bookList;
    QFile file(filePath);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qWarning() << "书籍文件打开失败:" << filePath;
        return bookList;
    }

    QTextStream in(&file);
    in.readLine(); // 跳过表头行

    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty()) continue;

        QStringList fields = splitCsvLine(line);
        if (fields.size() != 6) { // 验证字段数量（书名、作者、类型、价格、ISBN、库存）
            qWarning() << "书籍数据格式错误:" << line;
            continue;
        }

        // 解析字段
        std::string name = fields[0].toStdString();
        std::string author = fields[1].toStdString();
        std::string type = fields[2].toStdString();
        float price = fields[3].toFloat();
        std::string isbn = fields[4].toStdString();
        int stock = fields[5].toInt();

        // 创建 Book 对象
        Book book(name, author, type, isbn, price, stock);
        bookList.append(book);
    }

    file.close();
    return bookList;
}

QList<Member*> FileStream::parseMembers(const QString &filePath) {
    QList<Member*> memberList;
    QFile file(filePath);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qWarning() << "会员文件打开失败:" << filePath;
        return memberList;
    }
    QTextStream in(&file);
    in.readLine(); // 跳过表头行
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty()) continue;

        QStringList fields = splitCsvLine(line);
        if (fields.size() != 5) { // 验证字段数量（姓名、地址、ID、折扣、类型）
            qWarning() << "会员数据格式错误:" << line;
            continue;
        }
        std::string name = fields[0].toStdString();
        std::string address = fields[1].toStdString();
        std::string id = fields[2].toStdString();
        float discount = fields[3].toFloat();
        std::string type = fields[4].toStdString();
        // 根据会员类型创建不同的对象
        Member* member = nullptr;
        if (type == "高级会员"){
            member = new Honoured(name, address, id, discount,type);
        } else {
            member = new Layfolk(name, address, id, discount,type);
        }
        if (member) {
            memberList.append(member);
        }
    }

    file.close();
    return memberList;
}

// 处理 CSV 行分割
QStringList FileStream::splitCsvLine(const QString &line) {
    // 原数据格式：name,author,type,price,ISBN,stock
    return line.split(',');
}

bool FileStream::writeBooks(const QString &filePath, const Library &books) {
    QFile file(filePath);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qWarning() << "无法打开书籍文件进行写入:" << filePath;
        return false;
    }

    QTextStream out(&file);
    // 写入表头
    out << "书名,作者,类型,价格,ISBN,库存\n";

    // 写入每本书的数据
    const auto& libraryBooks = books.getlibrary();
    for (auto book=libraryBooks.begin(); book!=libraryBooks.end();book++) {
        out << QString::fromStdString(book->second.get_name()) << ","
            << QString::fromStdString(book->second.get_author()) << ","
            << QString::fromStdString(book->second.get_type()) << ","
            << book->second.get_price() << ","
            << QString::fromStdString(book->second.get_ISBN()) << ","
            << book->second.get_stock() << "\n";
    }

    file.close();
    return true;
}

bool FileStream::writeMember(const QString &filePath, const QList<Member*> &member) {
    QFile file(filePath);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qWarning() << "无法打开会员文件进行写入:" << filePath;
        return false;
    }

    QTextStream out(&file);
    // 写入表头
    out << "姓名,地址,ID,折扣,类型\n";

    // 写入每个会员的数据
    for (const auto &member : member) {
        out <<  QString::fromStdString(member->get_name()) << ","
            <<  QString::fromStdString(member->get_adress()) << ","
            <<  QString::fromStdString(member->get_id()) << ","
            << member->get_discount() << ","
            <<  QString::fromStdString(member->get_type()) << "\n";
    }
    file.close();
    return true;
}


