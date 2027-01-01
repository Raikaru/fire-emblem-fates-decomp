#pragma Otime
#include "CameraButtonControllerState.h"
#include "CameraButtonController.h"

extern CameraButtonControllerState *g_camera_button;

// Retail symbol: CameraButtonController::Show(void)
void CameraButtonController::Show(void) {
    if (g_camera_button) {
        g_camera_button->hidden = 1;
    }
}
