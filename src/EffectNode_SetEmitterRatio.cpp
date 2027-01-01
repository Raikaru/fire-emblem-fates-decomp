#include "vps_wave29_effectnode_setters.h"

// Retail symbol: EffectNode::SetEmitterRatio(float)
void EffectNode::SetEmitterRatio(float value) {
    emitterRatio = value;
    unsigned short *target = &flags;
    *target |= 0x40;
}
