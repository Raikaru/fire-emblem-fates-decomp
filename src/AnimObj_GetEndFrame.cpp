#include "AICannonData.h"

#pragma Otime
// Retail symbol: AnimObj::GetEndFrame(void) const
float AnimObj::GetEndFrame(void) const {
    return frame ? frame->endFrame : 0.0f;
}
