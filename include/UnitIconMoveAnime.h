#ifndef FATES_UNIT_ICON_MOVE_ANIME_H
#define FATES_UNIT_ICON_MOVE_ANIME_H

#include "UnitAnim_Type.h"

inline UnitAnim::Type MovementAnimation(unsigned char direction) {
    switch (direction) {
    case 1: return UnitAnim::Type1;
    case 2: return UnitAnim::Type2;
    case 4: return UnitAnim::Type3;
    case 8: return UnitAnim::Type4;
    case 5: return UnitAnim::Type5;
    case 6: return UnitAnim::Type6;
    case 9: return UnitAnim::Type7;
    case 10: return UnitAnim::Type8;
    default: return UnitAnim::Type_None;
    }
}

#endif
