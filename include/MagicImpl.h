#ifndef FATES_MAGIC_IMPL_H
#define FATES_MAGIC_IMPL_H

struct MagicImpl {
    unsigned char pad[0x1a];
    signed short targetSide;
    unsigned char pad2[0x72 - 0x1c];
    unsigned char missed;

    void SetMissed(void);
    void ChangeTargetSide(int side);
};

#endif
