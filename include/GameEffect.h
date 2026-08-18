#ifndef FATES_GAME_EFFECT_H
#define FATES_GAME_EFFECT_H

struct GameEffectObject {
    void* data;    // 0x00 (GameEffectObject layout starts with data)
};

struct GameEffect {
    void* handle;    // 0x00 (raw handle word, no GameHandle ctor call)

    void* GetData(void) const;
};

#endif
