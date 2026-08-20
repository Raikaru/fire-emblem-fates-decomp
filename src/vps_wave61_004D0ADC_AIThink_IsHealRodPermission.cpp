#pragma Otime
struct Unit {
    unsigned char pad08[0x08];
    unsigned int flags08;
    unsigned char pad4c[0x48];
    unsigned int flags54;
};
struct AIThink {
    int IsHealRodPermission(Unit *) __attribute__((noinline, used));
};
// Retail symbol: AIThink::IsHealRodPermission(Unit*)
int AIThink::IsHealRodPermission(Unit *unit) {
    if (unit->flags08 & 4)
        return false;
    return (unit->flags54 & 0x300000) != 0;
}
