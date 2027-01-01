#pragma Otime

struct BattleWorld;
extern unsigned char g_BattleWorldState[];

struct BattleWorld {
    static BattleWorld *Get(void) __attribute__((noinline,used));
};

// Retail symbol: BattleWorld::Get(void)
BattleWorld *BattleWorld::Get(void) {
    return *reinterpret_cast<BattleWorld **>(g_BattleWorldState + 0x30);
}
