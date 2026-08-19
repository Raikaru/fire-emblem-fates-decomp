#ifndef FATES_MRUI_UNIT_DISABLE_H
#define FATES_MRUI_UNIT_DISABLE_H

struct MRUI_Unit_Disable {
    int BuildAttribute(void);
    int ACall(void);
    void OnSelect(void) __attribute__((noinline));
};

#endif
