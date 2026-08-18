#ifndef FATES_ACCESSORY_ACITON_DATA_H
#define FATES_ACCESSORY_ACITON_DATA_H

struct StructList {
    static void Free(StructList* list, int index);
};

struct AccessoryAcitonData {
    void* list;

    void Initialize(void);
    void Finalize(void);
    int GetRandomAnim(void) const;
};

#endif
