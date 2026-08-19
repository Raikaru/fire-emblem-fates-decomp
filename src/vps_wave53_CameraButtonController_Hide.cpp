#pragma Otime
#include "CameraButtonController.h"

struct CameraButtonControllerState {
    unsigned char pad[0x35];
    unsigned char hidden;
};

extern CameraButtonControllerState *g_camera_button;

// Retail symbol: CameraButtonController::Hide(void)
void CameraButtonController::Hide(void) {
    if (g_camera_button) {
        g_camera_button->hidden = 0;
    }
}
