#pragma Otime
#include "vps_wave48_cut_scene_controller.h"

// CutSceneController::Hide(void)
void CutSceneController::Hide(void) {
    void *value = Proc::FindByName(g_CutSceneMain);
    if (value) {
        *reinterpret_cast<unsigned char *>(
            reinterpret_cast<unsigned char *>(value) + 0x83) = 0;
    }
}
