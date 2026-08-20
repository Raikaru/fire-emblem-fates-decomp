#pragma Otime
struct BattleArgs {
    static void CreateBattleUnits(void *) __attribute__((noinline));
};
extern unsigned char g_battle_args_state[];
struct BattleSeq {
    static void CreateBattleUnits(void) __attribute__((noinline,used));
};
void BattleSeq::CreateBattleUnits(void) {
    BattleArgs::CreateBattleUnits(*reinterpret_cast<void **>(g_battle_args_state));
}
