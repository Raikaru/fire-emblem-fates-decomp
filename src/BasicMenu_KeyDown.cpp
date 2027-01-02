#include "BasicMenu.h"
#include "GameConfigData.h"

void BasicMenu::KeyDown(bool repeat) {
    if ((g_game_config->speedFlags & 0x800) && viewRowNum < itemNum) PageDown(repeat);
    else MoveDown(repeat);
}
