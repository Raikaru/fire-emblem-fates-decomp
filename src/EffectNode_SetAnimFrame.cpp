#include "EffectNode.h"

// Retail symbol: EffectNode::SetAnimFrame(float)
void EffectNode::SetAnimFrame(float value) {
    animFrame = value;
    unsigned short *target = &flags;
    *target |= 2;
}
