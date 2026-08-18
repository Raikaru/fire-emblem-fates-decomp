#include "map_Target.h"

void map::Target::SetSelectPosition(int x, int y) {
    selectPosition = 0;
    selectX = (unsigned char)x;
    selectY = (unsigned char)y;
}
