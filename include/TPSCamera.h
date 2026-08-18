#ifndef FATES_TPS_CAMERA_H
#define FATES_TPS_CAMERA_H

struct TPSCamera {
    void Enter(void);
    void Leave(void);
    int GetModeType(void) const;
    int CanChangeMode(void) const;
};

#endif
