#include "map_World.h"
#include "BindManager.h"
#include "SceneNode.h"
#include "AABB.h"

#pragma Otime

void SceneNode::ResetLocalBox(void) {
    localBox.Reset();
    flags |= 0x20;
}
