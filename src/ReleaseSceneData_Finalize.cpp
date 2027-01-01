#pragma Otime
#include "menu_accessors.h"

// ReleaseSceneData::Finalize(void)
void ReleaseSceneData::Finalize(void) {
    ReleaseSceneDataHelper(g_ReleaseSceneData, 0);
}
