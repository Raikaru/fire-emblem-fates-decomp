#ifndef FATES_ACCESSORY_TRADE_SEQUENCE_H
#define FATES_ACCESSORY_TRADE_SEQUENCE_H

struct AccessoryTradeSequence {
    struct ATCYesItem {
        const wchar_t *GetName(void);
    };
    struct ATMenu {
        int RCall(void);
    };
    struct ATNullItem {
        int BCall(void);
    };
    struct ATItem {
        int BCall(void);
    };
};

#endif
