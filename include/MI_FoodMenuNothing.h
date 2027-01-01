#ifndef FATES_MI_FOOD_MENU_NOTHING_H
#define FATES_MI_FOOD_MENU_NOTHING_H

struct MI_FoodMenuNothing {
    char pad[0xc];
    void* target;
    int BuildAttribute(void);
    const wchar_t *GetName(void) __attribute__((noinline));
    void OnSelect(void) __attribute__((noinline));
};

#endif
