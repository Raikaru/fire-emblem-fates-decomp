#ifndef FATES_MI_RELEASENO_H
#define FATES_MI_RELEASENO_H

struct MI_ReleaseNo {
    ~MI_ReleaseNo(void);
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

#endif
