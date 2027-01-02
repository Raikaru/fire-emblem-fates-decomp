#include "map_Target.h"

void map::Target::Data::Set(int column,int row,unsigned short mask,int preferred) {
    unit = 0;
    x = column;
    z = row;
    itemMask = mask;
    itemIndex = preferred;
    if (mask && itemIndex < 0) {
        if (mask & 1) itemIndex = 0;
        else if (mask & 2) itemIndex = 1;
        else if (mask & 4) itemIndex = 2;
        else if (mask & 8) itemIndex = 3;
        else if (mask & 16) itemIndex = 4;
    }
}
