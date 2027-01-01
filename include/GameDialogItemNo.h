#ifndef FATES_GAMEDIALOGITEMNO_H
#define FATES_GAMEDIALOGITEMNO_H

struct GameDialogItemNo {
    ~GameDialogItemNo(void);
    int BCall(void);
    int BuildAttribute(void);
    int ACall(void) __attribute__((noinline));
    const wchar_t *GetName(void) __attribute__((noinline));
};

#endif
