#ifndef FATES_FN_003D4DDC_H
#define FATES_FN_003D4DDC_H

struct Unit {
    unsigned char pad[0xac];
    Unit* clone;             // 0xAC
    void DetachClone(void);
};

#endif // FATES_FN_003D4DDC_H
