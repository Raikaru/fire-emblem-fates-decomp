#ifndef FATES_MAP_POSE_H
#define FATES_MAP_POSE_H
#include "MTX.h"

struct MapPose {
    nn::math::VEC3 scale;
    nn::math::VEC3 rotation;
    nn::math::VEC3 translation;
    void Copy(const MapPose&);
    void Round(void);
    bool IsIdentity(void) const;
    nn::math::MTX34* GetMatrixSRT(nn::math::MTX34*) const;
};
extern const nn::math::VEC3 g_MapPoseZero;
extern const nn::math::VEC3 g_MapPoseOne;
#endif
