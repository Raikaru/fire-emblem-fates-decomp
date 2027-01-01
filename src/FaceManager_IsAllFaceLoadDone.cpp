#include "vps_wave31_facemanager.h"

// Retail symbol: FaceManager::IsAllFaceLoadDone(void)
signed char FaceManager::IsAllFaceLoadDone(void) {
    if (g_FaceManager == 0)
        return 1;
    return g_FaceManager->state;
}
