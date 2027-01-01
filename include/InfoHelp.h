#ifndef FATES_INFOHELP_H
#define FATES_INFOHELP_H

struct HelpItemBase;

struct InfoHelp {
    unsigned char pad00[0x4];
    HelpItemBase *item;  // 0x04
    unsigned int value8;  // 0x08
    unsigned int valuec;  // 0x0C
    unsigned int value10;  // 0x10

    void Reset(void) __attribute__((noinline, used));
    void AddHelpItem(HelpItemBase *value);
};

#endif
