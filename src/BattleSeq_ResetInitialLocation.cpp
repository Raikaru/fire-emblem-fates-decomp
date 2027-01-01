#pragma Otime
struct BattleUtil {
    static void ResetBattleStance(void) __attribute__((noinline));
};
struct BattleSeq {
    static void ResetInitialLocation(void) __attribute__((noinline,used));
};
void BattleSeq::ResetInitialLocation(void) {
    BattleUtil::ResetBattleStance();
}
