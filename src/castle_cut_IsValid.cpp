#include "castle_cut.h"

// Retail symbol: castle::cut::IsValid(castle::TimeType)
bool castle::cut::IsValid(castle::TimeType type) {
    if (type >= 4)
        return false;
    return true;
}
