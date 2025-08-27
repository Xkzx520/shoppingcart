#ifndef FILESTREAM_H
#define FILESTREAM_H
#include "book.h"
#include "member.h"
#include <QObject>
#include <QFile>
#include <QStringList>
#include <QList>
class FileStream : public QObject {
    Q_OBJECT

public:
    explicit FileStream(QObject *parent = nullptr);

    // 解析书籍 CSV
    QList<Book> parseBooks(const QString &filePath);

    // 解析会员 CSV
    QList<Member*> parseMembers(const QString &filePath);

    // 写入书籍数据到 CSV
    bool writeBooks(const QString &filePath, const Library &books);

    // 写入会员数据到 CSV
    bool writeMember(const QString &filePath, const QList<Member*> &member);
    virtual ~FileStream() = default;

private:
    // 通用 CSV 解析函数
    QStringList splitCsvLine(const QString &line);
};

#endif // FILESTREAM_H
