#pragma Otime
#include "vps_wave48_cut_scene_controller.h"

// CutSceneController::DisableFadeOnDisposeTest(void)
void CutSceneController::DisableFadeOnDisposeTest(void) {
    void *value = Proc::FindByName(g_CutSceneMain);
    if (value) {
        *reinterpret_cast<unsigned char *>(
            reinterpret_cast<unsigned char *>(value) + 0x80) = 0;
    }
}
