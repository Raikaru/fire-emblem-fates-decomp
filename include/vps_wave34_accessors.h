#ifndef FATES_VPS_WAVE34_ACCESSORS_H
#define FATES_VPS_WAVE34_ACCESSORS_H

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

struct Live2DDefine {
    void *GetLive2DData(void) __attribute__((noinline,used));
    int GetSupportPoint(void) __attribute__((noinline,used));
};

extern Live2DDefine *g_Live2DDefine;

struct MI_PrevailNo {
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

struct MI_ReleaseNo {
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

namespace game {
namespace menu {
struct SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline));
};
}
}

struct MI_LilithTop : game::menu::SplitLargeFixedMenuItem {
    int BuildW(void) __attribute__((noinline,used));
};

struct MainSequence;
extern MainSequence *g_MainSequence;
extern void MainSequenceJump(MainSequence *, int) __attribute__((noinline));
extern void ResetMainSequence(void) __attribute__((noinline));

struct MainSequence {
    enum Label { label_0 = 0 };
    static MainSequence *GetInstance(void) __attribute__((noinline,used));
    static void GameReset(void) __attribute__((noinline,used));
    static void Jump(Label) __attribute__((noinline,used));
};

struct MovieBGMData {
    void *value0;
    unsigned char pad[12];
    void *value10;
    int IsNeedPreloadVoice(void) __attribute__((noinline,used));
};

extern void *g_PrivateSkill;
extern void *FindPrivateSkill(void *, const char *) __attribute__((noinline));

struct PrivateSkill {
    static void *Get(const char *) __attribute__((noinline,used));
};

#endif
