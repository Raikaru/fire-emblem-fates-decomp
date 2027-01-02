#ifndef FATES_RES_ACCESSORIES_H
#define FATES_RES_ACCESSORIES_H

#include "FileBase.h"

struct ResAcc {
    char name[32];
    char variant[32];
    FileBase modelFile;
    FileBase attachFile;
    char attachName[16];
    unsigned int attachIndex;
    unsigned char unknown64;
    unsigned char unknown65;
    unsigned char hideFlags;

    void Delete();
    void LoadAsync();
};

struct ResAccessories {
    unsigned char *disabledSlots;
    ResAcc accessories[8];

    void Remove(int index);
    void LoadAsync();
    bool IsLoading();
    int FindShopAcc(const char *, const char *) const;
};

#endif
