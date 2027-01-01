#pragma Otime
#include "ItemKind.h"

struct ItemKindData { unsigned int value0; unsigned int value4; unsigned int value8; };
extern ItemKindData *g_item_kind;
ItemKindData *ItemKind::Get(int index) { return g_item_kind + index; }
