#pragma Otime
#include "CameraButtonController.h"

struct CameraButtonControllerState {
    unsigned char pad[0x34];
    signed char disabled;
};

extern CameraButtonControllerState *g_camera_button;

int CameraButtonController::IsDisable(void) {
    if (g_camera_button) {
        return g_camera_button->disabled;
    }
    return 1;
}
