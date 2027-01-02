#ifndef FATES_ITEM_ARCHIVE_H
#define FATES_ITEM_ARCHIVE_H
#include "Item.h"
#include "IdentHash.h"

struct ItemArchive {
    const char *name;
    unsigned char unknown04[2];
    unsigned short count;
    Item records[1]; // variable-size table, stride 0x68
};

struct ItemArchiveNode {
    ItemArchive *data;
    const ArchiveFile *file;
    ItemArchiveNode *next;
};
extern ItemArchiveNode *g_item_state;
extern IdentHash *g_ItemIdentHash;
#endif
