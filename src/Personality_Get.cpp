#include "Personality.h"

// Retail symbol: Personality::Get(int)
Personality *Personality::Get(int index) {
    return (Personality *)((const char *)g_PersonalityInitData.data + (index << 6));
}
