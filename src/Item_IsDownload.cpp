#pragma Otime
// Item::IsDownload(void) const
#include "Item.h"

extern unsigned char *g_item_state;
bool Item::IsDownload(void) const {
    unsigned char *value = *reinterpret_cast<unsigned char **>(g_item_state);
    unsigned short limit = *reinterpret_cast<unsigned short *>(value + 6);
    return id >= limit;
}
