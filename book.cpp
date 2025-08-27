#include "book.h"

Book::Book (std::string& _bookname,std::string& _author,std::string& _booktype,std::string& _ISBN,float _price,int _stock):bookname(_bookname),author(_author),booktype(_booktype),price(_price),ISBN(_ISBN),stock(_stock){};
Book::Book(): bookname(""), author(""), booktype(""), price(0.0f), ISBN(""), stock(0) {}
std::string Book::get_name()const {return bookname;}

std::string Book::get_ISBN() const { return ISBN; }

std::string Book::get_type()const {return booktype; }

std::string Book::get_author() const { return author; }

float Book::get_price() const { return price; }

int Book::get_stock() const { return stock; }


void Book::display()const{

}

//更新库存数量
bool Book::updateStock(int quantity){
    if (stock >= quantity) {
        stock -= quantity;
        return true;
    }
    return false;
}
Book::~Book (){

}


void Library::addBook(Book book){
    library[book.get_ISBN()] = book;
}
bool Library::removeBook(const std::string& ISBN){
    auto it = library.find(ISBN);
    if (it != library.end()) {
        library.erase(it);
        return true;
    }
    return false;
}
Book* Library::findBook(const std::string& ISBN){
    auto it = library.find(ISBN);
    if (it != library.end()) {
        return &(it->second);
    }
    return nullptr;
}
void Library::showBook(){

}

Library::Library(){

}

Library::~Library(){

}

std::map<std::string,Book> Library::getlibrary()const{return library;}
