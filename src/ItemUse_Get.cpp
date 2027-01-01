#pragma Otime
#include "IdentHash.h"
extern IdentHash *g_ident_table;
// ItemUse::Get(const char*)
struct ItemUse { static ItemUse *Get(const char*) __attribute__((noinline,used)); };
ItemUse *ItemUse::Get(const char* name) { return reinterpret_cast<ItemUse *>(g_ident_table->GetSurely(name)); }
