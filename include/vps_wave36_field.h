#ifndef FATES_VPS_WAVE36_FIELD_H
#define FATES_VPS_WAVE36_FIELD_H

#ifdef FATES_VPS_WAVE36_FIELD_REMOVE_ONLY

struct PlantModel;

struct PlantFactory {
    unsigned char pad[0x10];
    PlantModel **end;
};

struct PlantModel {
    unsigned char pad[0x13c];
    PlantModel *next;
    PlantFactory *factory;
};

struct FieldPlantCell {
    void RemoveFromFactory(PlantModel *) __attribute__((noinline,used));
};

#else

struct AABB {
    void Reset(void) __attribute__((noinline));
};

struct PlantModel;

struct PlantFactory {
    unsigned char pad[0x10];
    PlantModel **end;
};

struct PlantModel {
    unsigned char pad[0x13c];
    PlantModel *next;
    PlantFactory *factory;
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
