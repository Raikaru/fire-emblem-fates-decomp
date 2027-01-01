// Retail symbol: title::ProcTitle::GetMainMenuSelectIndex(void)
//
// The title main-menu parameter block lives in .data at retail 0x006D93E0.
// GetMainMenuSelectIndex reads the word at +0x04 (ldr r0,[pc,#4];
// ldr r0,[r0,#4]; bx lr).
#include "title_ProcTitle.h"
#include "TitleMainMenuParam.h"

// Retail symbol: title::ProcTitle::GetMainMenuSelectIndex(void)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

int ProcTitle::GetMainMenuSelectIndex(void) {
    return g_mainMenuParam.selectIndex;
}
} // namespace title
