#include "ChapterFileMenu.h"

// Retail: fn_001D8E44 ChapterFileMenu::Pose(void)
// The menu-command Pose override forwards to the shared BasicMenu::Pose
// (retail 0x004F9A30) with the same "selected item index = 0" convention
// as DrawWindowDirect's no-op.
struct BasicMenu {
    static void Pose(void *menu);
};

void ChapterFileMenu::Pose(void) {
    BasicMenu::Pose(this);
}
