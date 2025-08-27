#ifndef CHECKOUT_SYSTEM_H
#define CHECKOUT_SYSTEM_H
#include <string>
#include "shopping_cart.h"
//结算系统

class CheckoutSystem {
private:
    std::string paymentMethod;
public:
    bool processCheckout(const ShoppingCart& cart);
};

#endif // CHECKOUT_SYSTEM_H
