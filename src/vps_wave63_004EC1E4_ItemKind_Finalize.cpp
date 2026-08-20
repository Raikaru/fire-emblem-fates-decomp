#pragma Otime
struct ItemKind { static void Finalize(void) __attribute__((noinline,used)); };
extern void *g_item_kind;
void ItemKind::Finalize(void) { if (g_item_kind) g_item_kind = 0; }
