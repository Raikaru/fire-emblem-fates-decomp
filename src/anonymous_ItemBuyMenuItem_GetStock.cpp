#include "Wave73TinyMethods.h"

// Retail symbol: anonymous_namespace::ItemBuyMenuItem::GetStock(void) const
int anonymous_namespace::ItemBuyMenuItem::GetStock(void) const {
    return stock ? stock->value : -1;
}
