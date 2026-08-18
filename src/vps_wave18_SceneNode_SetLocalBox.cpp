#include "fn_00396C70.h"

#pragma Otime

// Retail symbol: SceneNode::SetLocalBox(const AABB&)
void SceneNode::SetLocalBox(const AABB &box) {
    AABB *target = &localBox;
    *target = box;
    flags |= 0x20;
}
