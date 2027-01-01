#include "map_Panel_Route.h"
#include "UnitAnim_Type.h"

void map::Panel::Route::RotateMotion(UnitAnim::Type type) {
    unsigned int zero = 0;
    motionType = (unsigned char)type;
    motionParam = zero;
}
