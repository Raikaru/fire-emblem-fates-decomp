#include "map_World.h"
#include "BindManager.h"
#include "SceneNode.h"
#include "AABB.h"

#pragma Otime

// Retail symbol: SceneNode::SetLocalBox(const AABB&)
void SceneNode::SetLocalBox(const AABB &box) {
    AABB *target = &localBox;
    *target = box;
    flags |= 0x20;
}
