#include "library.h"

void Library::addBook(const Book& book) {
    books[book.get_ISBN()] = book;
}

bool Library::removeBook(const std::string& isbn) {
    return books.erase(isbn) > 0;
}

//使用Map的find方法查找图书
Book* Library::findBook(const std::string& isbn) {
    auto it = books.find(isbn);
    if (it != books.end()) {
        return &it->second;
    }
    return nullptr;
}

void Library::displayAllBooks() const {

}
