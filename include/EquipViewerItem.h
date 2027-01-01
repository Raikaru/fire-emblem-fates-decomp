#ifndef FATES_EQUIPVIEWERITEM_H
#define FATES_EQUIPVIEWERITEM_H

struct EquipViewerItem {
    unsigned char pad[0x3c];
    char name[1];

    const char *GetName(void) __attribute__((noinline, used));
    ~EquipViewerItem(void);
};

#endif
