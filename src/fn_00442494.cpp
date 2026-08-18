#include "fn_00442494.h"

// Retail symbol: title::ProcTitle::SetMainMenuSelectIndex(int)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

void ProcTitle::SetMainMenuSelectIndex(int index) {
    g_mainMenuParam.selectIndex = index;
}
} // namespace title
