#pragma Otime

struct MagicTarget;

struct MagicTargetVTable {
    unsigned char pad[0x18];
    void (*setMagicMissed)(MagicTarget *);
};

struct MagicTarget {
    MagicTargetVTable *vtable;
};

struct BattleUnit {
    unsigned char pad[0x78];
    MagicTarget *magic;

    void SetMagicMissed(void);
};

// Retail symbol: BattleUnit::SetMagicMissed(void)
void BattleUnit::SetMagicMissed(void) {
    MagicTarget *target = this->magic;
    if (target != 0)
        target->vtable->setMagicMissed(target);
}
