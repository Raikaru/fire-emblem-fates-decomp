#ifndef FATES_FN_003D551C_H
#define FATES_FN_003D551C_H

namespace unit {
struct Item {
    void Clear(void);
};
}

struct Unit {
    unsigned char pad[0x108];
    void ItemPutOffAll(void);
};

#endif // FATES_FN_003D551C_H
