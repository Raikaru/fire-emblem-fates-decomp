#include "vps_wave29_effectnode_setters.h"

// Retail symbol: EffectNode::UpdateTransform(void)
void EffectNode::UpdateTransform(void) {
    unsigned short *target = &flags;
    *target |= 1;
}
