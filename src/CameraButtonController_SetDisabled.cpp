#pragma Otime
#include "CameraButtonControllerState.h"
#include "CameraButtonController.h"

extern CameraButtonControllerState *g_camera_button;

// Retail symbol: CameraButtonController::SetDisabled(bool)
void CameraButtonController::SetDisabled(bool disabled_value) {
    if (g_camera_button) {
        g_camera_button->disabled = disabled_value;
    }
}
