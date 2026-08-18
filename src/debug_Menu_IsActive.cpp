#include "debug_Menu.h"

// Retail symbol: debug::Menu::IsActive(void) const
int debug::Menu::IsActive(void) const {
    return data == 0 || data->active == 0;
}
