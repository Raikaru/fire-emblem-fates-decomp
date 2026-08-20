#pragma Otime
extern "C" unsigned char g_TeamSelectResult[];

namespace versus {
namespace TeamSelectMenu {
// Retail symbol: versus::TeamSelectMenu::GetResult(void)
void *GetResult(void) __attribute__((noinline, used));
void *GetResult(void) {
    return g_TeamSelectResult;
}
}
}
