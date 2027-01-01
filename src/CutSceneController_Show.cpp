#pragma Otime
#include "vps_wave48_cut_scene_controller.h"

// CutSceneController::Show(void)
void CutSceneController::Show(void) {
    void *value = Proc::FindByName(g_CutSceneMain);
    if (value) {
        *reinterpret_cast<unsigned char *>(
            reinterpret_cast<unsigned char *>(value) + 0x83) = 1;
    }
}
