#ifndef FATES_CAMERA_PARAM_H
#define FATES_CAMERA_PARAM_H

struct CameraParam {
    unsigned char pad[0x24];
    float fovy;

    ~CameraParam(void);
    void SetFovyDeg(float);
};

#endif
