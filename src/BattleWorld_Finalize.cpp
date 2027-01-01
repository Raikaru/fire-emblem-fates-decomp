#pragma Otime

struct BattleWorld {
    virtual ~BattleWorld(void) __attribute__((noinline));
    static void Finalize(void) __attribute__((noinline,used));
};

extern unsigned char g_BattleWorldState[];

// Retail symbol: BattleWorld::Finalize(void)
void BattleWorld::Finalize(void) {
    BattleWorld *value = *reinterpret_cast<BattleWorld **>(g_BattleWorldState + 0x30);
    if (value)
        delete value;
    *reinterpret_cast<BattleWorld **>(g_BattleWorldState + 0x30) = 0;
}
