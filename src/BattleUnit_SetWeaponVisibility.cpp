#include "BattleUnit.h"
#include "WeaponActor.h"

void BattleUnit::SetWeaponVisibility(bool visible) {
    if (rightWeapon) {
        rightWeapon->SetVisible(1,visible);
        rightWeapon->SetEffectVisible(visible);
    }
    if (leftWeapon) {
        leftWeapon->SetVisible(1,visible);
        leftWeapon->SetEffectVisible(visible);
    }
}
