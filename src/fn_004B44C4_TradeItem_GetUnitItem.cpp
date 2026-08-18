#include "vps_wave15_sortie_accessors.h"

// Retail symbol: sortie::anonymous_namespace::TradeItem::GetUnitItem(void)
namespace sortie {
namespace {
struct TradeItem {
    virtual unsigned int *V0(void) = 0;
    virtual unsigned int *V1(void) = 0;
    virtual unsigned int *V2(void) = 0;
    virtual unsigned int *V3(void) = 0;
    virtual unsigned int *V4(void) = 0;
    virtual unsigned int *V5(void) = 0;
    virtual unsigned int *V6(void) = 0;
    virtual unsigned int *V7(void) = 0;
    virtual unsigned int *V8(void) = 0;
    virtual unsigned int *V9(void) = 0;
    virtual unsigned int *V10(void) = 0;
    virtual unsigned int *V11(void) = 0;
    virtual unsigned int *V12(void) = 0;
    virtual unsigned int *V13(void) = 0;
    virtual unsigned int *V14(void) = 0;
    virtual unsigned int *V15(void) = 0;
    virtual unsigned int *V16(void) = 0;
    virtual unsigned int *V17(void) = 0;
    virtual unsigned int *V18(void) = 0;
    virtual unsigned int *V19(void) = 0;
    virtual unsigned int *V20(void) = 0;
    virtual unsigned int *V21(void) = 0;
    virtual unsigned int *V22(void) = 0;
    virtual unsigned int *V23(void) = 0;
    virtual unsigned int *V24(void) = 0;
    virtual unsigned int *V25(void) = 0;
    virtual unsigned int *V26(void) = 0;
    virtual unsigned int *GetItemBase(void) = 0;
    unsigned char pad[0x2c];
    int type;

    unsigned int *GetUnitItem(void) __attribute__((noinline,used));
};

unsigned int *TradeItem::GetUnitItem(void) {
    unsigned int *base = GetItemBase();
    int i = type;
    if (i >= 5) {
        i -= 5;
    }
    return base + 0x42 + i;
}
}
}
