#include "shopping_cart.h"
#include <qmessagebox.h>
//添加商品到购物车
bool ShoppingCart::addItem(const Book& book, int quantity) {

    for (auto& item : items) {
        if (item->getBook().get_ISBN() == book.get_ISBN()) {
            return false;
        }
    }
    items.emplace_back(std::make_unique <CartItem>(book, quantity));
    return true;
}

//从购物车移除商品
bool ShoppingCart::removeItem(const std::string& isbn) {
    for (auto it = items.begin(); it != items.end(); ) {
        if (it->get()->getBook().get_ISBN() == isbn) {  // 通过智能指针解引用获取CartItem对象
            it = items.erase(it);  // 使用erase的返回值更新迭代器
            return true;
        } else {
            ++it;  // 只有当未找到匹配项时才移动迭代器
        }
    }
    return false;
}

//更新商品数量
bool ShoppingCart::updateQuantity(const std::string& isbn, int newQuantity) {
    for (auto& item : items) {
        if (item->getBook().get_ISBN() == isbn) {
            if (newQuantity <= 0) {
                return removeItem(isbn);
            }
            item->setQuantity(newQuantity);
            return true;
        }
    }
    return false;
}

//清空购物车
void ShoppingCart::clear() {
    items.clear();
}

//计算总价
double ShoppingCart::calculateTotal() const {
    double total = 0.0;
    for (const auto& item : items) {
        total += item->getSubtotal();
    }
    return total;
}

void ShoppingCart::display() const {

}

//返回购物车中所有商品的指针只读引用
const std::vector<std::unique_ptr<CartItem>>& ShoppingCart::getItems() const {
    return items;
}
