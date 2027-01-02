#ifndef FATES_REFER_LIST_H
#define FATES_REFER_LIST_H
#include "MapPose.h"

struct ReferList {
    struct Entry {
        unsigned char unknown00[8];
        MapPose pose;
    };
    unsigned char unknown00[4];
    Entry *entries;
    int GetIndex(const char*) const;
};
#endif
