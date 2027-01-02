#pragma Otime
#include "BasicMenu.h"

// BasicMenu::SetSelectFromDetail(int,int,int,unsigned int)
void BasicMenu::SetSelectFromDetail(int newScroll, int newColumn, int newRow, unsigned int key) {
    bool rowMajor = (menuFlags & FLAG_ROW_MAJOR) != 0;
    scroll = newScroll;
    column = newColumn;
    row = newRow;
    if (rowMajor) {
        if (key & 0x33000030u) keepLine = newColumn;
    } else {
        if (key & 0xcc0000c0u) keepLine = newRow;
    }
    select = GetSelectFromDetail(newScroll, newColumn, newRow);
}
