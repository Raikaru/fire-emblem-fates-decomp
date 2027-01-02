#pragma Otime
#include "GameFileMenuItem.h"
#include "GameUserGlobalData.h"
#include "SaveMenuState.h"

void GameFileMenuItem::OnSelect() {
    if (g_SaveMenuState.selection->ignoreSelection == 1) {
        g_SaveMenuState.selection->ignoreSelection = 0;
        return;
    }
    if (g_SaveMenuState.rememberSlot) {
        switch (saveType) {
        case 3:
            GameUserGlobalData::Get()->saveSlots.slotType3 = slot;
            break;
        case 4:
            GameUserGlobalData::Get()->saveSlots.slotType4 = slot;
            break;
        }
    }
    g_SaveMenuState.selection->selectionType = selectionType;
}
