#pragma Otime
#include "util_Curve_Type.h"
#include "MI_FoodMenuNothing.h"
#include "FrameManager.h"

extern void *g_FrameManagerState;

// MI_FoodMenuNothing::OnSelect(void)
void MI_FoodMenuNothing::OnSelect(void) {
    FrameManager::Layout *value = reinterpret_cast<FrameManager::Layout *>(
        reinterpret_cast<unsigned char *>(g_FrameManagerState) + 0x38);
    value->DeleteTitleItems();
    value->Show(0x42, util::Curve::Type0);
}
