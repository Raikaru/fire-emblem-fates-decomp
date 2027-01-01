// Retail symbol: title::ProcTitle::GetMainMenuExtraSelectIndex(void)
//
// The title main-menu parameter block lives in .data at retail 0x006D93E0.
// GetMainMenuExtraSelectIndex reads the word at +0x10 (ldr r0,[pc,#4];
// ldr r0,[r0,#0x10]; bx lr).
#include "title_ProcTitle.h"
#include "TitleMainMenuParam.h"

// Retail symbol: title::ProcTitle::GetMainMenuExtraSelectIndex(void)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

int ProcTitle::GetMainMenuExtraSelectIndex(void) {
    return g_mainMenuParam.extraSelectIndex;
}
} // namespace title
