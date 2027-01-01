#include "PartsData.h"

#pragma Otime
// Retail symbol: SceneNode::IsVisible(int) const
bool SceneNode::IsVisible(int bit) const {
    return (flags & (1 << bit)) == 0;
}
