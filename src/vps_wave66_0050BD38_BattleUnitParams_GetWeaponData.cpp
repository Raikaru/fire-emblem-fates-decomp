#pragma Otime
namespace unit {
struct Item {
    const void *ToData(void) const __attribute__((noinline));
};
}
struct BattleUnitParams {
    unsigned char pad[4];
    unit::Item *weapon;
    const void *GetWeaponData(void) const __attribute__((noinline,used));
};
const void *BattleUnitParams::GetWeaponData(void) const {
    unit::Item *value = weapon;
    if (value == 0) {
        return 0;
    }
    return value->ToData();
}
