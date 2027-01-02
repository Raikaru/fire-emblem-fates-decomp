#ifndef FATES_PARTS_DATA_H
#define FATES_PARTS_DATA_H

#include "map_World.h"
#include "BindManager.h"
#include "SceneNode.h"
#include "AABB.h"
#include "UnitActor.h"

struct ReferList;

struct PartsData {
    unsigned char pad[0xb8];
    int field0;
    int field1;
    int field2;
    unsigned char unknownC4[0x30];
    ReferList *referList;

    bool IsChangeHeight(void) const __attribute__((noinline,used));
};

#endif
