#ifndef SHOPPING_CART_H
#define SHOPPING_CART_H
//这个是购物车
#include "book.h"
#include "vector"
#include "cart_item.h"
#include "memory"

class ShoppingCart {
private:
    //创建一个类型为指向CartItem的智能指针vector容器
    //购物车商品管理基于管理智能指针，避免Cartitem和book对象的直接操作
    std::vector<std::unique_ptr<CartItem>> items;    
public:
    bool addItem(const Book& book, int quantity);
    bool removeItem(const std::string& isbn);
    bool updateQuantity(const std::string& isbn, int newQuantity);
    void clear();
    double calculateTotal() const;
    void display() const;
    const std::vector<std::unique_ptr<CartItem>>& getItems() const;
};

#endif // SHOPPING_CART_H
