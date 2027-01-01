// Retail symbol: title::ProcTitle::SetMainMenuSelectIndex(int)
//
// The title main-menu parameter block lives in .data at retail 0x006D93E0.
// SetMainMenuSelectIndex writes the word at +0x04 (ldr r1,[pc,#4];
// str r0,[r1,#4]; bx lr).
#include "title_ProcTitle.h"
#include "TitleMainMenuParam.h"

// Retail symbol: title::ProcTitle::SetMainMenuSelectIndex(int)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

void ProcTitle::SetMainMenuSelectIndex(int index) {
    g_mainMenuParam.selectIndex = index;
}
} // namespace title
