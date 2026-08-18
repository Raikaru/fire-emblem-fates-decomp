#include "debug_MenuItem.h"

// Retail symbol: debug::MenuItem::GetNextOffsetY(void) const
int debug::MenuItem::GetNextOffsetY(void) const {
    typedef int (*Fn)(const MenuItem *);
    void *const *vtable =
        *reinterpret_cast<void *const *const *>(this);
    Fn fn = reinterpret_cast<Fn>(vtable[8]);
    return fn(this);
}
