#pragma Otime
#include "vps_wave37_gamefont.h"

// GameFontHelper::Food::GetCloseWidth(int)
int GameFontHelper::Food::GetCloseWidth(int value) {
    return GameFont::GetWidth(castle::Food::GetData(value)->GetName()) + 16;
}
