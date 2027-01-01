#pragma Otime
#include "BossWaitingCamera.h"

extern unsigned char g_BossWaitingCameraState[];

// BossWaitingCamera::Leave(void)
void BossWaitingCamera::Leave(void) {
    unsigned char *state = g_BossWaitingCameraState;
    unsigned int value = 0;
    state[9] = value;
    state[10] = value;
    state[8] = value;
}
