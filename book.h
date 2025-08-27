#ifndef BOOK_H
#define BOOK_H
#include "string"
#include "map"
class Book{
private:
    std::string bookname;
    std::string author;
    std::string booktype;
    float price;
    std::string ISBN;
    int stock;
public:
    Book();
    Book(const Book& other) {
        if(this!=&other){
            bookname=other.get_name();
            author=other.get_author();
            booktype=other.get_type();
            price=other.get_price();
            ISBN=other.get_ISBN();
            stock=other.get_stock();
        }
    }
    Book (std::string& _bookname,std::string& _author,std::string& _booktype,std::string& _ISBN,float price,int _stock);
    std::string get_name()const;
    std::string get_type()const;
    std::string get_author()const;
    float get_price()const;
    std::string get_ISBN()const;
    int get_stock()const;
    void display()const;
    bool updateStock(int quantity);
    Book& operator=(const Book& other){
        if(this!=&other){
        bookname=other.get_name();
        author=other.get_author();
        booktype=other.get_type();
        price=other.get_price();
        ISBN=other.get_ISBN();
        stock=other.get_stock();
        }
        return *this;
    }
    ~Book ();
};
class Library{
private:
    std::map<std::string,Book>library;
public:
    Library();
    void addBook(Book book);
    bool removeBook(const std::string& ISBN);
    Book* findBook(const std::string& ISBN);
    std::map<std::string,Book> getlibrary()const;
    void showBook();
    ~Library();
};

#endif // BOOK_H
