#ifndef FATES_VPS_WAVE42_TALK_VIEWER_H
#define FATES_VPS_WAVE42_TALK_VIEWER_H

extern void *g_TalkWindowDrawerShopBuy;
extern void DrawWindowShopBuyDImpl(void *) __attribute__((noinline));

struct TalkWindowDrawer {
    void DrawWindowShopBuyD(void) __attribute__((noinline));
};

struct ViewerUnitStatus {
    struct AbilityWindow {
        void Free(void) __attribute__((noinline));
    };
};

struct TalkCodeDisposer {
    void Skip(const wchar_t *) __attribute__((noinline));
    void Dispose(const wchar_t *, void *) __attribute__((noinline));
    void DisposeFlash(const wchar_t *, void *) __attribute__((noinline));
};

#endif
