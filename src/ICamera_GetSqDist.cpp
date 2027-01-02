#pragma O2
#pragma Otime
#include "ICamera.h"

// ICamera::GetSqDist(const AABB&) const
float ICamera::GetSqDist(const AABB& box) const {
    float sq = 0.0f;
    float p, b;
    b = box.min.x;
    p = position.x;
    if (b > p) {
        float d = p - b;
        sq = d * d;
    } else if ((b = box.max.x) < p) {
        float d = p - b;
        sq = d * d;
    }
    b = box.min.y;
    p = position.y;
    if (b > p) {
        float d = p - b;
        sq += d * d;
    } else if ((b = box.max.y) < p) {
        float d = p - b;
        sq += d * d;
    }
    b = box.min.z;
    p = position.z;
    if (b > p) {
        float d = p - b;
        sq += d * d;
    } else if ((b = box.max.z) < p) {
        float d = p - b;
        sq += d * d;
    }
    return sq;
}
