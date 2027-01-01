#ifndef FATES_PRIM_H
#define FATES_PRIM_H

namespace prim {
struct StereoCallback {
    void OnEnd(void);
};
struct CaptureCallback {
    void OnBegin(void);
};
}

#endif
