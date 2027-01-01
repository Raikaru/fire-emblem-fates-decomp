#ifndef FATES_FACE_MANAGER_H
#define FATES_FACE_MANAGER_H

#pragma Otime

struct FaceManager {
    unsigned char padding[0x34];
    signed char state;

    static signed char IsAllFaceLoadDone(void);
};

extern FaceManager *g_FaceManager;

#endif
