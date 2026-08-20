#pragma Otime
namespace map { namespace sound {
void OnFadeOutBattle(void) __attribute__((noinline));
} }
extern unsigned char g_battle_seq_state[];
struct BattleSeq {
    static void BeginFadeBattleSound(void) __attribute__((noinline,used));
};
void BattleSeq::BeginFadeBattleSound(void) {
    void *value = *reinterpret_cast<void **>(g_battle_seq_state);
    if (value) map::sound::OnFadeOutBattle();
}
