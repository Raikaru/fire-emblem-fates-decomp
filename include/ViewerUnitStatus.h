#ifndef FATES_VIEWER_UNIT_STATUS_H
#define FATES_VIEWER_UNIT_STATUS_H

extern void *g_AbilityWindowGlobal;
extern unsigned char g_AbilityWindowFinal[];
extern void AbilityWindowStateHelper(void *, int) __attribute__((noinline));
extern void AbilityWindowFinalHelper(void *) __attribute__((noinline));
extern void ViewerUnitStatusHideHelpImpl(void *) __attribute__((noinline));

struct ViewerUnitStatus {
    struct AbilityWindow {
    unsigned char state;

    void ToDetail(bool) __attribute__((noinline));
    void ToSimple(bool) __attribute__((noinline));
    void Free(void) __attribute__((noinline));
    };

    void HideHelp(void) __attribute__((noinline));
};

#endif
