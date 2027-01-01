#pragma Otime
#include "ItemKind.h"

extern void *g_item_kind;
void ItemKind::Finalize(void) { if (g_item_kind) g_item_kind = 0; }
