#ifndef FATES_WAITING_CAMERA_H
#define FATES_WAITING_CAMERA_H

struct WaitingCamera {
    void Leave(void);
    int CanLookAround(void) const;
};

#endif
