#ifndef FATES_MI_MAGIC_CARD_SHOP_BUY_NO_H
#define FATES_MI_MAGIC_CARD_SHOP_BUY_NO_H

struct MI_MagicCardShopBuyNo {
    ~MI_MagicCardShopBuyNo(void);
    int ACall(void);
    int BCall(void);
    const wchar_t *GetName(void);
};

#endif
