#pragma Otime
#include "ItemArchive.h"

bool Item::IsDownload(void) const {
    return id >= g_item_state->data->count;
}
