#ifndef FATES_FIELD_H
#define FATES_FIELD_H

#include "PlantModel.h"
#include "AABB.h"

#ifdef FATES_VPS_WAVE36_FIELD_REMOVE_ONLY

struct PlantModel;

struct PlantFactory {
    unsigned char pad[0x10];
    PlantModel **end;
};

struct FieldPlantCell {
    void RemoveFromFactory(PlantModel *) __attribute__((noinline,used));
};

#else

struct PlantModel;

struct PlantFactory {
    unsigned char pad[0x10];
    PlantModel **end;
};

struct FieldPlantCell {
    int unk0;
    int unk4;
    int unk8;
    AABB aabb;

    FieldPlantCell(void);
    void RemoveFromFactory(PlantModel *) __attribute__((noinline,used));
};

#endif

#endif
