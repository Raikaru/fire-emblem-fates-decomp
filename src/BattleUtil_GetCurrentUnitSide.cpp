#pragma Otime

extern void *g_battleutil_state;

bool GetCurrentUnitSide(void) __attribute__((noinline,used));

// Retail symbol: BattleUtil::GetCurrentUnitSide(void)
bool GetCurrentUnitSide(void) {
    if (*reinterpret_cast<unsigned int *>(
        reinterpret_cast<char *>(g_battleutil_state) + 0x2714) & 1)
        return true;
    return false;
}
