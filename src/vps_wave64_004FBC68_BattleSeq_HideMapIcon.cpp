#pragma Otime
namespace map { struct World { void HideIcon(void) __attribute__((noinline)); }; }
extern unsigned char g_battle_seq_state[];
struct BattleSeq { static void HideMapIcon(void) __attribute__((noinline,used)); };
void BattleSeq::HideMapIcon(void) {
    map::World *value = *reinterpret_cast<map::World **>(g_battle_seq_state);
    if (value) value->HideIcon();
}
