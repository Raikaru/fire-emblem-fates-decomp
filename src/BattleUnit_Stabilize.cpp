#pragma Otime

struct ClothGroup {
    void Stabilize(void) __attribute__((noinline));
};

struct BattleUnit {
    unsigned char pad0[0x88];
    ClothGroup *group;
    unsigned char pad8c[0x108];
    unsigned char stable;
    void Stabilize(void) __attribute__((noinline,used));
};

// Retail symbol: BattleUnit::Stabilize(void)
void BattleUnit::Stabilize(void) {
    ClothGroup *value = group;
    stable = 1;
    if (value)
        value->Stabilize();
}
