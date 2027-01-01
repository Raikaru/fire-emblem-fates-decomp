#pragma Otime
#include "ItemSubKind.h"

extern ItemSubKind g_ItemSubKind;

// Retail symbol: ItemSubKind::Initialize(const void*)
void ItemSubKind::Initialize(const void *data) {
    g_ItemSubKind.data = data;
}
