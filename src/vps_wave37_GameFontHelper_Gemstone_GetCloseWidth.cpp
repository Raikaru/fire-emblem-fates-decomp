#pragma Otime
#include "vps_wave37_gamefont.h"

// GameFontHelper::Gemstone::GetCloseWidth(int)
int GameFontHelper::Gemstone::GetCloseWidth(int value) {
    return GameFont::GetWidth(castle::Gemstone::GetData(value)->GetName()) + 16;
}
