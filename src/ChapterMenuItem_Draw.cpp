#include "ChapterMenuItem.h"

// Retail: fn_001D942C ChapterMenuItem::Draw(void)
// Draw pushes r4/lr, calls the heavyweight OnDraw (retail 0x001D95E4)
// with the item as its argument, then returns via pop {r4, pc}.
struct ChapterMenuItemImpl {
    static void OnDraw(ChapterMenuItem *item);
};

void ChapterMenuItem::Draw(void) {
    ChapterMenuItemImpl::OnDraw(this);
}
