#ifndef FATES_VPS_WAVE17_ACCESSORS_H
#define FATES_VPS_WAVE17_ACCESSORS_H

#include "fn_00396C70.h"
#include "UnitActor.h"

struct PartsData {
    unsigned char pad[0xb8];
    int field0;
    int field1;
    int field2;

    bool IsChangeHeight(void) const __attribute__((noinline,used));
};

#endif
