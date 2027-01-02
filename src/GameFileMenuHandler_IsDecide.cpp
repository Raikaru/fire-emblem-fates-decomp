#include "GameFileMenuHandler.h"

extern GameFileMenuHandler g_gameFileMenuHandler;

signed char GameFileMenuHandler::IsDecide(void) {
    return g_gameFileMenuHandler.state;
}
