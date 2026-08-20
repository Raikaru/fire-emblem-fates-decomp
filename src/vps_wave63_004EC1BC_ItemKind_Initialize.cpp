#pragma Otime
struct ItemKind { static void Initialize(const void *) __attribute__((noinline,used)); };
extern void *g_item_kind;
void ItemKind::Initialize(const void *value) { g_item_kind = (void *)value; }
