#include "vps_wave29_effectnode_setters.h"

// Retail symbol: EffectNode::SetStepFrame(float)
void EffectNode::SetStepFrame(float value) {
    stepFrame = value;
    unsigned short *target = &flags;
    *target |= 4;
}
