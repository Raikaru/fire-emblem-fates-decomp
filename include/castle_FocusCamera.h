#ifndef FATES_CASTLE_FOCUS_CAMERA_H
#define FATES_CASTLE_FOCUS_CAMERA_H

namespace castle {
struct FocusCamera {
    enum TargetType {
        TARGET_TYPE_A = 0,
        TARGET_TYPE_B = 1,
        TARGET_TYPE_C = 2,
    };

    unsigned char pad[0x68a];
    unsigned char targetType;

    void SetTargetType(TargetType type);
    int GetPlayAreaH(void) const;
    int GetPlayAreaW(void) const;
    int GetPlayAreaX(void) const;
    int GetPlayAreaY(void) const;
};
}

#endif
