#include "map_World.h"
#include "BindManager.h"
#include "SceneNode.h"
#include "AABB.h"

#pragma Otime

void AABB::Reset(void) {
    const float positive = 3.402823466e+38F;
    const float negative = -3.402823466e+38F;
    min.x = positive;
    min.y = positive;
    min.z = positive;
    max.x = negative;
    max.y = negative;
    max.z = negative;
}
