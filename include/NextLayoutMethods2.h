#ifndef FATES_NEXT_LAYOUT_METHODS2_H
#define FATES_NEXT_LAYOUT_METHODS2_H

namespace link {
struct PiaCommonSetting {
    unsigned int value0;
    unsigned int value4;
    PiaCommonSetting(void) __attribute__((noinline,used));
};

struct NexExpHeapSetting {
    unsigned int value0;
    unsigned int value4;
    NexExpHeapSetting(void) __attribute__((noinline,used));
};
}

namespace AnimClip {
enum Type {
    Type0
};
}

struct BattlePhase {
    union {
        unsigned int value0;
        struct {
            unsigned char padding[2];
            unsigned short value2;
        } inner;
    } overlay;
    unsigned int value4;
    unsigned int value8;
    unsigned int valuec;
    union {
        unsigned int value10;
        unsigned char bytes10[4];
    } overlay10;
    union {
        unsigned int value14;
        unsigned char bytes14[4];
    } overlay14;
    unsigned int value18;
    int NeedImpactGuard(void) const __attribute__((noinline,used));
    int NeedImpactShake(void) const __attribute__((noinline,used));
    int GetAttackClip(void) const __attribute__((noinline,used));
    int GetHitStopFrames(void) const __attribute__((noinline,used));
    int IsEventBattle(void) const __attribute__((noinline,used));
    int IsSomeoneDead(void) const __attribute__((noinline,used));
    int GetDamageClip(void) const __attribute__((noinline,used));
    static int GetDamageEmotion(AnimClip::Type) __attribute__((noinline,used));
    static int GetDamageEmotionTime(AnimClip::Type) __attribute__((noinline,used));
    BattlePhase(void) __attribute__((noinline,used));
};

namespace map {
struct CannonCalculator {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    unsigned int valuec;
    unsigned int value10;
    unsigned int value14;
    unsigned int value18;
    CannonCalculator(void) __attribute__((noinline,used));
};
}

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcSelectItem {
    struct PageButtonCallback {
        unsigned char padding[0xc];
        unsigned int valuec;
        void OnKeyTrigger(void) __attribute__((noinline,used));
        void OnTouchTrigger(void) __attribute__((noinline,used));
    };
};
}
}
}
}

namespace castle {
namespace {
struct ProcDataStoreSendMsg {
    unsigned char padding[0xa8];
    unsigned int valuea8;
    unsigned int valueac;
    void PrepareData(void) __attribute__((noinline,used));
};
}
}

#endif
