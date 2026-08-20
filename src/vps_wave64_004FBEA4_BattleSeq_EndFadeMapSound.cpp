#pragma Otime
namespace map { namespace sound { void OnFadeInBattleEnd(void) __attribute__((noinline)); } }
extern unsigned char g_battle_seq_state[];
struct BattleSeq { static void EndFadeMapSound(void) __attribute__((noinline,used)); };
void BattleSeq::EndFadeMapSound(void) {
    void *value = *reinterpret_cast<void **>(g_battle_seq_state);
    if (value) map::sound::OnFadeInBattleEnd();
}
