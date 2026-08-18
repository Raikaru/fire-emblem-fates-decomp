#ifndef FATES_TITLE_BASE_PARAM_ITEM_H
#define FATES_TITLE_BASE_PARAM_ITEM_H

namespace title {
struct BaseParamItem {
    unsigned char pad[0x7c];
    signed char disable;

    int CenterWidth(void);
    int UseUIFontByParam(void);
    int IsDisable(void) const;
};
}


extern "C" void _ZN5title13BaseParamItemD0Ev(void*);
#endif