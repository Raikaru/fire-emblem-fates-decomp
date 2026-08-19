#pragma Otime
#include "MI_FoodMenuNothing.h"

namespace util {
namespace Curve {
enum Type { Type0 = 0 };
}
}

namespace FrameManager {
struct Layout {
    void DeleteTitleItems(void) __attribute__((noinline));
    void Show(int, util::Curve::Type) __attribute__((noinline));
};
}

extern void *g_FrameManagerState;

// MI_FoodMenuNothing::OnSelect(void)
void MI_FoodMenuNothing::OnSelect(void) {
    FrameManager::Layout *value = reinterpret_cast<FrameManager::Layout *>(
        reinterpret_cast<unsigned char *>(g_FrameManagerState) + 0x38);
    value->DeleteTitleItems();
    value->Show(0x42, util::Curve::Type0);
}
