#pragma Otime
#include "BasicMenu.h"
#include "BasicMenuPosition.h"

void BasicMenuPosition::Set(const BasicMenu *menu) {
    select = menu->select;
    scroll = menu->scroll;
    column = menu->column;
    row = menu->row;
}
