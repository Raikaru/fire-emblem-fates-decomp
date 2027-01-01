#ifndef FATES_MI_PREVAILNO_H
#define FATES_MI_PREVAILNO_H

struct MI_PrevailNo {
    ~MI_PrevailNo(void);
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

#endif
