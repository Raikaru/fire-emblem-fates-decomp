#include "NextTinyMethods.h"

nn::socket::detail::SessionItem::SessionItem(void) {
    unsigned int *first = &this->value0;
    unsigned int *second = first + 1;
    *first = 0;
    *second = 0;
    *(second + 1) = 0;
}
