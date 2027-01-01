#ifndef FATES_LINK_BIT_ARRAY_H
#define FATES_LINK_BIT_ARRAY_H

#include "Stream.h"

struct LinkBitArray256 {
    void Deserialize(Stream *) __attribute__((noinline,used));
};

struct LinkBitArray512 {
    void Deserialize(Stream *) __attribute__((noinline,used));
};

#endif
