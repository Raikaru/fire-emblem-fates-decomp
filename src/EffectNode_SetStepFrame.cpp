#include "EffectNode.h"

// Retail symbol: EffectNode::SetStepFrame(float)
void EffectNode::SetStepFrame(float value) {
    stepFrame = value;
    unsigned short *target = &flags;
    *target |= 4;
}
