#ifndef FATES_WAITING_CAMERA_H
#define FATES_WAITING_CAMERA_H

struct WaitingCamera {
    void Enter(void);
    void Leave(void);
    int CanLookAround(void) const;
};

#endif
