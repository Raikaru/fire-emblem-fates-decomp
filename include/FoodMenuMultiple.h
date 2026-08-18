#ifndef FATES_FOOD_MENU_MULTIPLE_H
#define FATES_FOOD_MENU_MULTIPLE_H

struct FoodMenuMultiple {
    unsigned char pad[0x134];
    signed char food2Select;

    signed char IsFood2Select(void) const;
};

#endif
