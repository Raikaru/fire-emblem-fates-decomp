#include "reliance_Reliance_GetLevelPoint.h"

// Retail symbol: Reliance::GetLevelPoint(int) const
unsigned char Reliance::GetLevelPoint(int index) const {
    return index
        ? *(reinterpret_cast<const unsigned char *>(this) + index + 3)
        : 0;
}
