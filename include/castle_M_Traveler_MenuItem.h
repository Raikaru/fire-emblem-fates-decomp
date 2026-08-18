#ifndef FATES_CASTLE_M_TRAVELER_MENU_ITEM_H
#define FATES_CASTLE_M_TRAVELER_MENU_ITEM_H

namespace castle {
namespace anonymous_namespace {
struct Obj {
    virtual void* v0(void);
    virtual void* v1(void);
    virtual void* v2(void);
    virtual void* v3(void);
    virtual void* v4(void);
    virtual void* v5(void);
    virtual void* v6(void);
    virtual void* v7(void);
};

struct MenuItem {
    unsigned char padding[0xc];
    Obj* obj;
    unsigned char padding2[0x78 - 0x10];
    char* nameBase;

    int BuildW(void) __attribute__((noinline,used));
    const char* GetName(void) __attribute__((noinline,used));
};
}
}

#endif
