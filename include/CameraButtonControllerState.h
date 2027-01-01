#ifndef FATES_CAMERABUTTONCONTROLLERSTATE_H
#define FATES_CAMERABUTTONCONTROLLERSTATE_H

struct CameraButtonControllerState {
    unsigned char pad00[0x34];
    signed char disabled;  // 0x34
    unsigned char hidden;  // 0x35
};

#endif
