#ifndef FATES_VPS_WAVE47_C_EMOTION_CONTROLLER_H
#define FATES_VPS_WAVE47_C_EMOTION_CONTROLLER_H

namespace Emotion {
enum Type {
    Type0 = 0,
};
}

struct CEmotionController {
    unsigned char value0;
    unsigned char value1;
    unsigned char value2;
    unsigned char value3;
    unsigned char emotion;
    unsigned char padding[3];
    float value8;
    unsigned char padding2[4];
    float value10;

    void SetEmotion(Emotion::Type) __attribute__((noinline));
};

#endif
