#include "GameFileMenuHandler.h"

extern GameFileMenuHandler g_gameFileMenuHandler;

signed char GameFileMenuHandler::IsDecide(void) const {
    return g_gameFileMenuHandler.state;
}
