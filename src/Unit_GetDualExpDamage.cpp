#pragma Otime
// Unit::GetDualExpDamage(Unit::ExpMode::Type,const Unit*) const
struct Unit {
    enum ExpMode { EXP_MODE_A = 0 };

    int GetExpDamage(ExpMode mode, const Unit *unit) const
        __attribute__((noinline));
    int GetDualExpDamage(ExpMode mode, const Unit *unit) const
        __attribute__((noinline,used));
};

int Unit::GetDualExpDamage(ExpMode mode, const Unit *unit) const {
    int value = GetExpDamage(mode, unit);
    if (value >= 2)
        value >>= 1;
    return value;
}
