#pragma Otime
// Item::IsDownload(void) const
extern unsigned char *g_item_state;
struct Item {
    unsigned char pad[0x14];
    unsigned short id;
    bool IsDownload(void) const __attribute__((noinline,used));
};
bool Item::IsDownload(void) const {
    unsigned char *value = *reinterpret_cast<unsigned char **>(g_item_state);
    unsigned short limit = *reinterpret_cast<unsigned short *>(value + 6);
    return id >= limit;
}
