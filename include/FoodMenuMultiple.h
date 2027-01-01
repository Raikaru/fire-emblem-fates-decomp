#ifndef FATES_FOODMENUMULTIPLE_H
#define FATES_FOODMENUMULTIPLE_H

struct FoodMenuMultiple {
    unsigned char pad[0x134];
    signed char food2Select;

    signed char IsFood2Select(void) const;
    int IsFood1Select(void) __attribute__((noinline));
};

#endif
