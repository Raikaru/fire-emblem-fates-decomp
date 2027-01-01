#pragma Otime
#include "Job.h"
#include "Unit.h"

extern unsigned char g_unit_limit_state[];

int Unit::GetLimitLevel(void) const {
    int value = job->GetLimitLevel();
    if (value <= 20) {
        if (!job->IsHigh())
            return value;
    }
    unsigned int count = limitLevelCount;
    unsigned int stride =
        *reinterpret_cast<unsigned int *>(g_unit_limit_state + 0xbc);
    return count * stride + value;
}
