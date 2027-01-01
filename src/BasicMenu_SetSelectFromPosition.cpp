#pragma Otime
#include "BasicMenu.h"
#include "BasicMenuPosition.h"

void BasicMenu::SetSelectFromPosition(const BasicMenuPosition *position, unsigned int key) {
    SetSelectFromDetail(position->scroll, position->column, position->row, key);
}
