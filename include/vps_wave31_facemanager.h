#ifndef FATES_VPS_WAVE31_FACEMANAGER_H
#define FATES_VPS_WAVE31_FACEMANAGER_H

#pragma Otime

struct FaceManager {
    unsigned char padding[0x34];
    signed char state;

    static signed char IsAllFaceLoadDone(void);
};

extern FaceManager *g_FaceManager;

#endif
