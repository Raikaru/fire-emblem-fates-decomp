#pragma Otime
#include "gamefont.h"

// GameFontHelper::Food::GetCloseWidth(int)
int GameFontHelper::Food::GetCloseWidth(int value) {
    return GameFont::GetWidth(castle::Food::GetData(value)->GetName()) + 16;
}
