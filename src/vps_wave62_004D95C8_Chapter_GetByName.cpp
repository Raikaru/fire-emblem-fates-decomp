#pragma Otime
struct IdentHash { void *GetSurely(const char *) const __attribute__((noinline)); };
extern IdentHash *g_ident_table;
// Chapter::Get(const char*)
struct Chapter { static Chapter *Get(const char*) __attribute__((noinline,used)); };
Chapter *Chapter::Get(const char* name) { return reinterpret_cast<Chapter *>(g_ident_table->GetSurely(name)); }
