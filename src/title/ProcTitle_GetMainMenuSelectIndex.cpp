// Retail symbol: title::ProcTitle::GetMainMenuSelectIndex(void)
//
// The title main-menu parameter block lives in .data at retail 0x006D93E0.
// GetMainMenuSelectIndex reads the word at +0x04 (ldr r0,[pc,#4];
// ldr r0,[r0,#4]; bx lr).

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
    int GetMainMenuSelectIndex(void);
};
}

// Retail symbol: title::ProcTitle::GetMainMenuSelectIndex(void)

namespace title {
extern TitleMainMenuParam g_mainMenuParam;

int ProcTitle::GetMainMenuSelectIndex(void) {
    return g_mainMenuParam.selectIndex;
}
} // namespace title
