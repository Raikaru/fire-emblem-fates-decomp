#include "MI_FoodMenuNothing.h"

typedef int (*VFn)(void*);

struct MenuVtbl {
    VFn v[65];
};

int MI_FoodMenuNothing::BuildAttribute(void) {
    void* t = this->target;
    MenuVtbl* vtbl = *(MenuVtbl**)t;
    int r = vtbl->v[65](t);
    return r ? 2 : 1;
}
