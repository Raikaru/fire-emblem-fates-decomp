#include "ProcAcceShop.h"
#include "FrameManager.h"

void ProcAcceShop::HideFrameManager() {
    g_FrameManagerState->header.Hide(66, util::Curve::Type0);
}
