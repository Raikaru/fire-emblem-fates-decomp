#pragma Otime
struct AIValue { short value; };
struct FlagManager {
    int Get(int) const;
};
struct GameUserData {
    unsigned char pad[0x1c];
    FlagManager *flags;
    static GameUserData *Get(void);
};
struct AIThink {
    int ActiveCauseFlagFalse(int, AIValue *, AIValue *) __attribute__((noinline, used));
};
// Retail symbol: AIThink::ActiveCauseFlagFalse(int,AIValue*,AIValue*)
int AIThink::ActiveCauseFlagFalse(int, AIValue *value, AIValue *) {
    short flag = value->value;
    if (flag < 0)
        return false;
    return GameUserData::Get()->flags->Get(flag) == 0;
}
