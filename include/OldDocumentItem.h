#ifndef FATES_OLD_DOCUMENT_ITEM_H
#define FATES_OLD_DOCUMENT_ITEM_H

struct Menu;

struct OldDocumentItem {
    unsigned char pad[0xc];
    Menu* menu;

    Menu* GetMenu(void);
};

#endif
