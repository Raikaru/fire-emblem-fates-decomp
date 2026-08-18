#ifndef FATES_TALK_UTIL_H
#define FATES_TALK_UTIL_H

namespace TalkUtil {
struct MovableObject {
    unsigned char pad[0xc];
    float positionX;
    void SetPositionX(float);
    float GetPositionX(void);
};
}

#endif
