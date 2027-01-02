#include "BasicMenu.h"
#include "GameConfigData.h"

void BasicMenu::KeyUp(bool repeat) {
    if ((g_game_config->speedFlags & 0x800) && viewRowNum < itemNum) PageUp(repeat);
    else MoveUp(repeat);
}
