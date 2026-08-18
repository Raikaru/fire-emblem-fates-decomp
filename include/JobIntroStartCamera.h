#ifndef FATES_JOB_INTRO_START_CAMERA_H
#define FATES_JOB_INTRO_START_CAMERA_H

struct JobIntroStartCamera {
    unsigned char pad[0xc8];

    void Enter(void);
    void Leave(void);
};

#endif
