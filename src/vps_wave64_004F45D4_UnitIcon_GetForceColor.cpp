#pragma Otime
namespace Force { enum Type { TYPE0, TYPE1, TYPE2 }; }
struct UnitIcon {
    static int GetForceColor(Force::Type force, bool isPlayer) __attribute__((noinline,used));
};
int UnitIcon::GetForceColor(Force::Type force, bool isPlayer) {
    if (force == 0) return 0;
    if (force == 1) return isPlayer ? 3 : 1;
    if (force == 2) return 2;
    return 0;
}
