#pragma O3
#pragma Otime
#include "BasicMenu.h"

// BasicMenu::GetSelectFromDetail(int,int,int) const
int BasicMenu::GetSelectFromDetail(int scroll, int column, int row) const {
    unsigned int flags = menuFlags;
    int count = itemNum;
    int line = scroll + row;
    if (flags & FLAG_ROW_MAJOR)
        return line * (count == 0 ? unk80[1] : columnNum) + column;
    return column * (count ? rowNum : unk80[0]) + line;
}
