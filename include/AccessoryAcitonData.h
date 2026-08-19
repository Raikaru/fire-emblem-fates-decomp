#ifndef FATES_ACCESSORY_ACITON_DATA_H
#define FATES_ACCESSORY_ACITON_DATA_H

struct StructList {
    static void Free(StructList* list, int index);
    void Load(const char *, const char *, int, unsigned int);
};

struct AccessoryAcitonData {
    void* list;

    void Initialize(void);
    void Finalize(void);
    int GetRandomAnim(void) const;
};

#endif
