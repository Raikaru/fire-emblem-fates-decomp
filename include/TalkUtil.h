#ifndef FATES_TALK_UTIL_H
#define FATES_TALK_UTIL_H

namespace TalkUtil {
struct MovableObject {
    unsigned char pad[0xc];
    float positionX;
    float positionY;
    float positionZ;
    void SetPositionX(float);
    float GetPositionX(void);
    void SetPosition(float, float, float) __attribute__((noinline,used));
    float *GetPosition(void) __attribute__((noinline,used));
};
}

#endif
