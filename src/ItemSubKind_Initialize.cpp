#pragma Otime

struct ItemSubKind {
    unsigned char pad[4];
    const void *data;
    static void Initialize(const void *) __attribute__((noinline,used));
};

extern ItemSubKind g_ItemSubKind;

// Retail symbol: ItemSubKind::Initialize(const void*)
void ItemSubKind::Initialize(const void *data) {
    g_ItemSubKind.data = data;
}
