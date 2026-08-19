#ifndef FATES_VPS_WAVE38_NAME_GETTERS_H
#define FATES_VPS_WAVE38_NAME_GETTERS_H

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

struct MI_LilithMealNo {
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

struct MRTM_MyUnitEdit {
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

#endif
