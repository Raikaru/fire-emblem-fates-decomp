#ifndef FATES_FN_003D77D4_H
#define FATES_FN_003D77D4_H

struct Unit {
    unsigned char pad[0x10];
    Unit& operator=(const Unit&);
    void Copy(const Unit* other);
};

#endif // FATES_FN_003D77D4_H
