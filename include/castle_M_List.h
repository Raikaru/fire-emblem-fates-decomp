#ifndef FATES_CASTLE_M_LIST_H
#define FATES_CASTLE_M_LIST_H

namespace castle {
namespace anonymous_namespace {
struct MI_Item {
    virtual void v00(void);
    virtual void v01(void);
    virtual void v02(void);
    virtual void v03(void);
    virtual void v04(void);
    virtual void v05(void);
    virtual void v06(void);
    virtual void v07(void);
    virtual void v08(void);
    virtual void v09(void);
    virtual void v10(void);
    virtual void v11(void);
    virtual void v12(void);
    virtual void Activate(void);
};

struct M_List {
    unsigned char padding[0x34];
    MI_Item** items;
    unsigned char padding2[0x64];
    unsigned int index;

    void Activate(void) __attribute__((noinline,used));
};
}
}

#endif
