#include "EffectNode.h"

// Retail symbol: EffectNode::UpdateTransform(void)
void EffectNode::UpdateTransform(void) {
    unsigned short *target = &flags;
    *target |= 1;
}
