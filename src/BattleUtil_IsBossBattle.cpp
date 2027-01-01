#pragma Otime

extern int GetBossUnitSide(void);

bool IsBossBattle(void) __attribute__((noinline,used));

// Retail symbol: BattleUtil::IsBossBattle(void)
bool IsBossBattle(void) {
    return GetBossUnitSide() != -1;
}
