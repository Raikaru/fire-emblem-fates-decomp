#ifndef FATES_GAME_EFFECT_H
#define FATES_GAME_EFFECT_H

struct GameEffectObject {
    void* data;    // 0x00 (GameEffectObject layout starts with data)
};

struct GameEffect {
    void* handle;  // 0x00 (raw handle word, no GameHandle ctor call)

    void* GetData(void) const;
    float GetElapse(void) const __attribute__((noinline, used));
    float GetFrame(void) const __attribute__((noinline, used));
    void *GetModel(void) const __attribute__((noinline, used));
    float GetRemain(void) const __attribute__((noinline, used));
    bool IsAlive(void) const __attribute__((noinline, used));
    bool IsAsyncLoading(void) const __attribute__((noinline, used));
    bool IsFinished(void) const __attribute__((noinline, used));

    static void SweepCache(void);
};

#endif
