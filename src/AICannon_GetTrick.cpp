#include "vps_wave16_accessors.h"

// Retail symbol: AICannon::GetTrick(int) const
unsigned int AICannon::GetTrick(int index) const {
    AICannonData *base = reinterpret_cast<AICannonData *>(data);
    unsigned int *ptr = base->trick;
    if (ptr != 0) {
        return ptr[index];
    }
    return base->values[index + 2];
}
