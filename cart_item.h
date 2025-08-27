#ifndef CART_ITEM_H
#define CART_ITEM_H
#include "book.h"
//这个是表示购物车中的一个条目，关联一本书及其购买数量。
class CartItem {
private:
    const Book& book;
    int quantity;
public:
    CartItem(const Book& book, int quantity);
    const Book& getBook() const;
    int getQuantity() const;
    void setQuantity(int quantity);
    double getSubtotal() const;
    ~CartItem();
};

#endif // CART_ITEM_H
