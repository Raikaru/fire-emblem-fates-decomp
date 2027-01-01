#include "map_PanelRoute.h"

void map::Panel::Route::RotateMotion(UnitAnim::Type type) {
    unsigned int zero = 0;
    motionType = (unsigned char)type;
    motionParam = zero;
}
