#pragma Otime
#include "util_Curve_Type.h"
#include "MI_FoodMenuNothing.h"
#include "FrameManager.h"

// MI_FoodMenuNothing::OnSelect(void)
void MI_FoodMenuNothing::OnSelect(void) {
    FrameManager::Layout *value = &g_FrameManagerState->footer;
    value->DeleteTitleItems();
    value->Show(0x42, util::Curve::Type0);
}
