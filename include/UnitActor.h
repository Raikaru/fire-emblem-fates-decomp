#ifndef FATES_UNIT_ACTOR_H
#define FATES_UNIT_ACTOR_H

namespace UnitAnim {
enum Type {
    Type_None = 0,
};
}

struct UnitActor {
    char gap_00[0x2c];            // 0x00 - 0x2c
    UnitAnim::Type mMotionType;   // 0x2c
    char gap_2d[0x03];            // 0x2d - 0x2f
    unsigned short mMotionParam;  // 0x30
    unsigned short mBindCount;    // 0x32

    void ActionBind(void);
    void TransMotion(UnitAnim::Type, int);
    void ActionUnbind(void);
};

#endif
