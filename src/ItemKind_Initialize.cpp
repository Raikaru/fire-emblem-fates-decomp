#pragma Otime
#include "ItemKind.h"

extern void *g_item_kind;
void ItemKind::Initialize(const void *value) { g_item_kind = (void *)value; }
