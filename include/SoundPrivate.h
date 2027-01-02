#ifndef FATES_SOUNDPRIVATE_H
#define FATES_SOUNDPRIVATE_H

struct SoundPrivate {
    virtual ~SoundPrivate(void);
    virtual bool Construct(const char *, unsigned int, const char *);
    virtual void Destruct(void);
    virtual void OnPlugHeadphoneChange(void);
    static void *GetFreeHandleME(void) __attribute__((noinline, used));
};

extern SoundPrivate *g_SoundPrivate; // 0x006DC588

#endif
