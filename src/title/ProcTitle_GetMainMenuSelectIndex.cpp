#include "fn_00442484.h"

// Retail symbol: title::ProcTitle::GetMainMenuSelectIndex(void)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

int ProcTitle::GetMainMenuSelectIndex(void) {
    return g_mainMenuParam.selectIndex;
}
} // namespace title
