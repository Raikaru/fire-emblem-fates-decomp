#pragma Otime
struct Unit {
    unsigned char pad08[0x08];
    unsigned int flags;
    bool IsDontAttack(Unit const *, bool) const __attribute__((noinline));
};
struct AIThink {
    static bool IsAttackPermission(Unit *, Unit *, bool) __attribute__((noinline, used));
};
// Retail symbol: AIThink::IsAttackPermission(Unit*,Unit*,bool)
bool AIThink::IsAttackPermission(Unit *attacker, Unit *target, bool check) {
    if ((target->flags & 4) != 0) return false;
    if (attacker == 0) return true;
    if (attacker->IsDontAttack(target, check)) return false;
    return true;
}
