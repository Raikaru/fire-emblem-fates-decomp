#pragma Otime
#include "vps_wave37_gamefont.h"

// GameFontHelper::EquipSkill::GetCloseWidth(const EquipSkill*)
int GameFontHelper::EquipSkill::GetCloseWidth(const ::EquipSkill *value) {
    return GameFont::GetWidth(value->GetName()) + 24;
}
