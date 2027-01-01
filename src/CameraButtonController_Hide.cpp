#pragma Otime
#include "CameraButtonControllerState.h"
#include "CameraButtonController.h"

extern CameraButtonControllerState *g_camera_button;

// Retail symbol: CameraButtonController::Hide(void)
void CameraButtonController::Hide(void) {
    if (g_camera_button) {
        g_camera_button->hidden = 0;
    }
}
