#include "EffectNode.h"
void EffectNode::SetIdling(int frames) {
    idleFrames=frames;
    unsigned short *target = &flags;
    *target |= 8;
}
