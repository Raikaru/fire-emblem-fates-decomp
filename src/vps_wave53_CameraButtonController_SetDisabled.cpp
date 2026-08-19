#pragma Otime
#include "CameraButtonController.h"

struct CameraButtonControllerState {
    unsigned char pad[0x34];
    unsigned char disabled;
};

extern CameraButtonControllerState *g_camera_button;

// Retail symbol: CameraButtonController::SetDisabled(bool)
void CameraButtonController::SetDisabled(bool disabled_value) {
    if (g_camera_button) {
        g_camera_button->disabled = disabled_value;
    }
}
