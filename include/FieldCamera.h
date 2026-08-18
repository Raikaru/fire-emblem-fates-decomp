#ifndef FATES_FIELD_CAMERA_H
#define FATES_FIELD_CAMERA_H

struct ControlObject {
    unsigned char padding[0x54];
    unsigned int value54;
};

struct FieldCamera {
    unsigned char pad[0x67c];
    struct ControlObject* control;

    int IsBindControl(void) const __attribute__((noinline,used));
};

#endif
