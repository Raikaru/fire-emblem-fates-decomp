// Retail symbol: title::ProcTitle::GetMainMenuExtraSelectIndex(void)
//
// The title main-menu parameter block lives in .data at retail 0x006D93E0.
// GetMainMenuExtraSelectIndex reads the word at +0x10 (ldr r0,[pc,#4];
// ldr r0,[r0,#0x10]; bx lr).

struct TitleMainMenuParam {
    unsigned char enabled;      // 0x00
    char pad0[3];               // 0x01
    int selectIndex;            // 0x04
    void *currentMenu;          // 0x08
    int stateC;                 // 0x0C
    int extraSelectIndex;       // 0x10
};

namespace title {
struct ProcTitle {
    int GetMainMenuExtraSelectIndex(void);
};
}

// Retail symbol: title::ProcTitle::GetMainMenuExtraSelectIndex(void)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

int ProcTitle::GetMainMenuExtraSelectIndex(void) {
    return g_mainMenuParam.extraSelectIndex;
}
} // namespace title
