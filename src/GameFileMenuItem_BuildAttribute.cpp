#pragma Otime
#include "GameFileMenuItem.h"

#include "SaveMenuState.h"

int GameFileMenuItem::BuildAttribute() {
    switch (accessMode) {
    case 0:
        return 1;
    case 1:
        if (hasData) return 1;
        return 2;
    case 2: {
        GameFileMenuItem *selected = g_SaveMenuState.selection->selected;
        if (selected == this) return 10;
        if (!selected && !hasData) return 2;
        return 1;
    }
    case 3:
        if (!hasData && !corrupt) return 2;
        return 1;
    default:
        return 1;
    }
}
