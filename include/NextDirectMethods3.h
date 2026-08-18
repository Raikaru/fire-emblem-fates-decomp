#ifndef FATES_NEXT_DIRECT_METHODS3_H
#define FATES_NEXT_DIRECT_METHODS3_H

namespace castle {
struct CastleState {
    unsigned char value0;
    unsigned char value1;
    unsigned char padding[6];
    unsigned char value8;
    unsigned char value9;
    void ReturnToOwnCastle(void) __attribute__((noinline,used));
};

struct SimpleStandTalkWindow {
    unsigned char padding[0x798];
    unsigned char value798;
    unsigned char padding2[3];
    unsigned int value79c;
    void SetVisible(bool visible) __attribute__((noinline,used));
};
}

struct SoundActor3D;
struct Sound3D {
    unsigned char padding[0x98];
    unsigned char value98;
    unsigned char value99;
    void ReturnSoundActor3D(SoundActor3D *actor) __attribute__((noinline,used));
};

namespace unit {
struct Record {
    unsigned short value0;
    unsigned short value2;
    unsigned short value4;
    unsigned char value6;
    unsigned char value7;
    void Clear(void) __attribute__((noinline,used));
};
}

struct Force {
    enum Type { Type0 };
    unsigned int value0;
    unsigned int value4;
    unsigned char value8;
    void Initialize(Type type) __attribute__((noinline,used));
};

struct LightSet {
    unsigned char padding[8];
    unsigned int value8;
    unsigned int valuec;
    unsigned char padding2[4];
    unsigned int value14;
    unsigned char padding3[0x28];
    unsigned int value40;
    unsigned char padding4[0x24];
    unsigned int value68;
    void Reset(void) __attribute__((noinline,used));
};

#endif
