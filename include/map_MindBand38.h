#ifndef FATES_MAP_MIND_BAND38_H
#define FATES_MAP_MIND_BAND38_H

namespace map {

struct Mind {
    unsigned char pad[4];
    signed char field4;
    signed char field5;
    signed char field6;
    signed char field7;
    signed char field8;
    signed char field9;
    signed char fieldA;
    signed char fieldB;
    unsigned short fieldC;
    unsigned char pad2[2];
    signed char field10;

    void ResetMind(void) __attribute__((noinline,used));
};

}

#endif
