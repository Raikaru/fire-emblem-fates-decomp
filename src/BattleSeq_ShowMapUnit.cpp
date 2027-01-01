#pragma Otime
namespace map { struct World { void ShowUnit(void) __attribute__((noinline)); }; }
extern unsigned char g_battle_seq_state[];
struct BattleSeq { static void ShowMapUnit(void) __attribute__((noinline,used)); };
void BattleSeq::ShowMapUnit(void) {
    map::World *value = *reinterpret_cast<map::World **>(g_battle_seq_state);
    if (value) value->ShowUnit();
}
