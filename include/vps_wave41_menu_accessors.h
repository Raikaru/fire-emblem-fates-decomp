#ifndef FATES_VPS_WAVE41_MENU_ACCESSORS_H
#define FATES_VPS_WAVE41_MENU_ACCESSORS_H

extern unsigned int *g_Live2DHeartGauge;
extern int GetDiningValue(void) __attribute__((noinline));
extern void *g_ProcSoundMonitor;
extern unsigned char g_ReleaseSceneData[];
extern void ReleaseSceneDataHelper(void *, int) __attribute__((noinline));
extern const char g_ShortTalkAccessoryMID[];
extern const char g_ShortTalkAccessoryFileName[];

struct Live2DHeartGauge {
    int GetNeedPointPerHeart(void) __attribute__((noinline));
};

struct MI_DiningTopMenu {
    int BuildW(void) __attribute__((noinline));
};

struct MI_LeaveMenuBase {
    int BuildW(void) __attribute__((noinline));
};

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

struct MI_LilithMealYes {
    int BCall(void) __attribute__((noinline));
    const wchar_t *GetName(void) __attribute__((noinline));
};

struct NewLoveCheckItem {
    int BCall(void) __attribute__((noinline));
    const wchar_t *GetName(void) __attribute__((noinline));
};

struct OldLoveCheckItem {
    int BCall(void) __attribute__((noinline));
    const wchar_t *GetName(void) __attribute__((noinline));
};

struct ProcSoundMonitor {
    static void *GetInstance(void) __attribute__((noinline));
};

struct ReleaseSceneData {
    void Finalize(void) __attribute__((noinline));
};

struct ShortTalkFactory {
    static const char *GetAccessoryMID(void) __attribute__((noinline));
    static const char *GetAccessoryFileName(void) __attribute__((noinline));
};

#endif
