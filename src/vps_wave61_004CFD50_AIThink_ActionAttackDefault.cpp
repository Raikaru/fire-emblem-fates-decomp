#pragma Otime
struct AIValue;
struct AIThink {
    int AttackTo(int, AIValue *, AIValue *) __attribute__((noinline));
    int InterferenceTo(int, AIValue *, AIValue *) __attribute__((noinline));
    int ActionAttackDefault(int, AIValue *, AIValue *) __attribute__((noinline, used));
};
// Retail symbol: AIThink::ActionAttackDefault(int,AIValue*,AIValue*)
int AIThink::ActionAttackDefault(int arg0, AIValue *arg1, AIValue *arg2) {
    int result = AttackTo(arg0, arg1, arg2);
    if (result != 0)
        return result;
    return InterferenceTo(arg0, arg1, arg2);
}
