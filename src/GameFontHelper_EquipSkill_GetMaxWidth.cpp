#pragma Otime
#include "gamefont.h"

int GameFontHelper::EquipSkill::GetMaxWidth(void) {
    int value = GameFont::GetMaxWidth();
    return value + value * 8 + 24;
}
