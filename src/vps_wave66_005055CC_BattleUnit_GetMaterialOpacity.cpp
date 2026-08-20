#pragma Otime
struct BattleUnit {
    unsigned char pad[0x30];
    void *material;
    int GetMaterialOpacity(void) const __attribute__((noinline, used));
};
int BattleUnit::GetMaterialOpacity(void) const {
    void *value = material;
    if (value != 0) return *(unsigned char *)((char *)*(void **)((char *)value + 0xd4) + 0x57);
    return 0xff;
}
