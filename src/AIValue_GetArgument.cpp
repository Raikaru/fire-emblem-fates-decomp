#include "vps_wave16_accessors.h"

#pragma Otime
// Retail symbol: AIValue::GetArgument(AIValue::Order::Type,Unit*) const
AIValue *AIValue::GetArgument(Order::Type order, Unit *unit) const {
    int index = value0 + 4;
    index = -index;
    index += static_cast<int>(order) * 4;
    return reinterpret_cast<AIValue *>(
        reinterpret_cast<char *>(unit) + 0x6a + index * 2);
}
