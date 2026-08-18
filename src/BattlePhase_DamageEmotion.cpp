#include "NextLayoutMethods2.h"

#pragma Otime

int BattlePhase::GetDamageEmotion(AnimClip::Type type) {
    if (type == (AnimClip::Type)15) {
        return 5;
    }
    if (type != (AnimClip::Type)16) {
        return 7;
    }
    return 6;
}

int BattlePhase::GetDamageEmotionTime(AnimClip::Type type) {
    if (type == (AnimClip::Type)15) {
        return 250;
    }
    if (type == (AnimClip::Type)16) {
        return 333;
    }
    if (type == (AnimClip::Type)19) {
        return -1;
    }
    return 666;
}
