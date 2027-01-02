#pragma Otime
#include "EffectData.h"
bool EffectData::HasBBox(void) const {
    return bboxX + bboxY + bboxZ > 0.0f;
}
