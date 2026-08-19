#ifndef FATES_VPS_WAVE27_AUTO_CAMERA_H
#define FATES_VPS_WAVE27_AUTO_CAMERA_H

#pragma Otime

struct AutoCamera {
    unsigned char padding[0x24];

    void ChangeToWinCut(int);
};

#endif
