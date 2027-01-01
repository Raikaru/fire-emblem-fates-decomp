#ifndef FATES_CONTENTSGLOBAL_H
#define FATES_CONTENTSGLOBAL_H

struct ContentsGlobal {
    unsigned char turns[0x100];

    unsigned char GetTurn(unsigned short turn) const;
    void Reset(void) __attribute__((noinline, used));
};

#endif
