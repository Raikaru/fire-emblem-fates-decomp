#pragma Otime

struct MagicTarget;

struct MagicTargetVTable {
    unsigned char pad[0x14];
    void (*changeMagicTargetSide)(MagicTarget *, int);
};

struct MagicTarget {
    MagicTargetVTable *vtable;
};

struct BattleUnit {
    unsigned char pad[0x78];
    MagicTarget *magic;

    void ChangeMagicTargetSide(int);
};

// Retail symbol: BattleUnit::ChangeMagicTargetSide(int)
void BattleUnit::ChangeMagicTargetSide(int side) {
    MagicTarget *target = this->magic;
    if (target != 0)
        target->vtable->changeMagicTargetSide(target, side);
}
