#ifndef FATES_INFOHELP_H
#define FATES_INFOHELP_H

struct HelpItemBase;

struct InfoHelp {
    unsigned char pad00[0x4];
    HelpItemBase *item;  // 0x04
    unsigned int value8;  // 0x08
    unsigned int valuec;  // 0x0C
    unsigned int value10;  // 0x10

    unsigned char pad14[0x28 - 0x14];

    InfoHelp(void);
    void Tick(void);
    void Draw(void);
    void Reset(void) __attribute__((noinline, used));
    void AddHelpItem(HelpItemBase *value);
};

#endif
