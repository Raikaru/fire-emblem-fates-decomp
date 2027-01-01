#ifndef FATES_MAP_CAMERA_H
#define FATES_MAP_CAMERA_H

namespace map {

struct Camera {
    static Camera* s_instance;

    static Camera* Get(void);
    int GetPlayAreaH(void) const __attribute__((noinline, used));
    int GetPlayAreaW(void) const __attribute__((noinline, used));
    int GetPlayAreaX(void) const __attribute__((noinline, used));
    int GetPlayAreaY(void) const __attribute__((noinline, used));
};

}  // namespace map

#endif
