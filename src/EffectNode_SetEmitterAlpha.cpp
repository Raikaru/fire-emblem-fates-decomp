#include "vps_wave29_effectnode_setters.h"

// Retail symbol: EffectNode::SetEmitterAlpha(unsigned char)
void EffectNode::SetEmitterAlpha(unsigned char value) {
    emitterAlpha = value;
    unsigned short *target = &flags;
    *target |= 0x20;
}
