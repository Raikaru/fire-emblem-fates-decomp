#include "fn_00442B64.h"

// Retail symbol: title::ProcTitle::GetMainMenuExtraSelectIndex(void)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

int ProcTitle::GetMainMenuExtraSelectIndex(void) {
    return g_mainMenuParam.extraSelectIndex;
}
} // namespace title
