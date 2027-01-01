#include "EffectNode.h"

// Retail symbol: EffectNode::SetModelAlpha(unsigned char)
void EffectNode::SetModelAlpha(unsigned char value) {
    modelAlpha = value;
    unsigned short *target = &flags;
    *target |= 0x10;
}
