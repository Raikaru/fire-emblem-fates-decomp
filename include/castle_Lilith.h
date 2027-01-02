#ifndef FATES_CASTLE_LILITH_H
#define FATES_CASTLE_LILITH_H

namespace castle {
struct Lilith {
    unsigned char padding[0x28];
    unsigned char posX;
    unsigned char posY;

    static Lilith* Get(void) __attribute__((noinline,used));
    static void SetPos(int x, int y) __attribute__((noinline,used));
    void DisposUnit(int forceType, bool flag) const;
};
}

extern castle::Lilith* g_pLilith;

#endif
