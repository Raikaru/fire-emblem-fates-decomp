#ifndef FATES_ANIMOBJ_H
#define FATES_ANIMOBJ_H

struct AnimObj {
    struct Frame {
        unsigned char padding[4];
        unsigned char loop;
        unsigned char padding2[3];
        float endFrame;
    };

    unsigned char pad00[0x12];
    unsigned short flags;  // 0x12
    Frame *frame;  // 0x14
    unsigned char pad18[0x14];
    float step;  // 0x2C
    unsigned char pad30[0x2C];
    AnimObj *next;  // 0x5C

    float GetEndFrame(void) const __attribute__((noinline, used));
    int IsLoop(void) const __attribute__((noinline, used));
    int IsFinished(void) const __attribute__((noinline, used));
    int IsRewound(void) const __attribute__((noinline, used));
};

#endif
