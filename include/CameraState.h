#ifndef FATES_CAMERA_STATE_H
#define FATES_CAMERA_STATE_H

struct CameraState {
    void ChangeInput(void);
    void ChangeCamera(int, const char*);
    void ChangeToFocus(int);
    void ChangeToNormal(void);
    void ChangeToWinCut(int);
    void ChangeToDeathCut(int);
    void ChangeCut(void);
};

#endif
