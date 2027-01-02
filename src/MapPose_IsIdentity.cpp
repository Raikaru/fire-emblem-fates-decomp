#include "MapPose.h"

bool MapPose::IsIdentity() const {
    return scale.x == g_MapPoseOne.x && scale.y == g_MapPoseOne.y && scale.z == g_MapPoseOne.z &&
           rotation.x == g_MapPoseZero.x && rotation.y == g_MapPoseZero.y && rotation.z == g_MapPoseZero.z &&
           translation.x == g_MapPoseZero.x && translation.y == g_MapPoseZero.y && translation.z == g_MapPoseZero.z;
}
