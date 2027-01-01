#pragma Otime
#include "Chapter.h"
#include "IdentHash.h"

extern IdentHash *g_ident_table;
// Chapter::Get(const char*)
Chapter *Chapter::Get(const char* name) { return reinterpret_cast<Chapter *>(g_ident_table->GetSurely(name)); }
