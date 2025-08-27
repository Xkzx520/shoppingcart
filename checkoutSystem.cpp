#include "checkout_system.h"
#include "book.h"

bool CheckoutSystem::processCheckout(const ShoppingCart& cart) {
    const auto& items = cart.getItems();
    if (items.empty()) {
        return false; // 购物车为空，结算失败
    }

    for (const auto& item : items) {
        const Book& book = item->getBook();
        int quantity = item->getQuantity();
        Book* foundBook = const_cast<Book*>(&book);//强制转换去掉const属性
        if (foundBook->get_stock()<quantity) {
            return false; // 库存不足，结算失败
        }
        foundBook->updateStock(quantity);
    }

    return true; // 结算成功
}
