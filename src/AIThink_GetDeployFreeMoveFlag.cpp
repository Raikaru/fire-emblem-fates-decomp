#pragma Otime
struct Unit {
    unsigned char pad54[0x54];
    unsigned int flags54;
    int CanKeyDoor(void) const;
};
struct AIThink {
    static int GetDeployFreeMoveFlag(Unit const *) __attribute__((noinline, used));
};
// Retail symbol: AIThink::GetDeployFreeMoveFlag(const Unit*)
int AIThink::GetDeployFreeMoveFlag(Unit const *unit) {
    int result = 0;
    if (unit->flags54 & 0x2000) {
        if (unit->CanKeyDoor())
            result = 0x200;
    }
    if (unit->flags54 & 0x8000)
        result |= 0x400;
    if (unit->flags54 & 0x10000)
        result |= 0x1000000;
    return result;
}
