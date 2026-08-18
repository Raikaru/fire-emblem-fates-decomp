#ifndef FATES_FN_0044C074_H
#define FATES_FN_0044C074_H

struct Stream {
    unsigned char pad[0x10];
    unsigned int position;

    void Position(unsigned int position);
};

#endif