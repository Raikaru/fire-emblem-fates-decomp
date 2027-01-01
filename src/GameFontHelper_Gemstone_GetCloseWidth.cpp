#pragma Otime
#include "gamefont.h"

// GameFontHelper::Gemstone::GetCloseWidth(int)
int GameFontHelper::Gemstone::GetCloseWidth(int value) {
    return GameFont::GetWidth(castle::Gemstone::GetData(value)->GetName()) + 16;
}
