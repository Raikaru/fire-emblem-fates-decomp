#pragma Otime
#include "vps_wave37_gamefont.h"

int GameFontHelper::EquipSkill::GetMaxWidth(void) {
    int value = GameFont::GetMaxWidth();
    return value + value * 8 + 24;
}
