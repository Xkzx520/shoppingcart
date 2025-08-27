#include "cart_item.h"

CartItem::CartItem(const Book& book,int quantity):book(book),quantity(quantity){}

const Book& CartItem::getBook()const{return book;}

int CartItem::getQuantity() const {return quantity;}

//设置购买数量
void CartItem::setQuantity(int quantity){ this->quantity=quantity;}

//返回该书的总价
double CartItem::getSubtotal() const {
    return book.get_price() * quantity;
}

CartItem::~CartItem(){}
