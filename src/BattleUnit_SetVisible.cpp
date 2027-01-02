#pragma Otime
#include "BattleUnit.h"
#include "WeaponActor.h"
void BattleUnit::SetVisible(int mask, bool visible) {
    if (scene) reinterpret_cast<SceneNode*>(scene)->SetVisible(mask, visible);
    if (head) reinterpret_cast<SceneNode*>(head)->SetVisible(mask, visible);
    if (hair) reinterpret_cast<SceneNode*>(hair)->SetVisible(mask, visible);
    if (otherModel) reinterpret_cast<SceneNode*>(otherModel)->SetVisible(mask, visible);
    if (ride) reinterpret_cast<SceneNode*>(ride)->SetVisible(mask, visible);
    if (extraModel44) reinterpret_cast<SceneNode*>(extraModel44)->SetVisible(mask, visible);
    if (rightWeapon) rightWeapon->SetVisible(mask, visible);
    if (mask) {
        if (leftWeapon) leftWeapon->SetVisible(mask, visible);
        if (auxiliaryModels[0]) reinterpret_cast<SceneNode*>(auxiliaryModels[0])->SetVisible(mask, visible);
        if (auxiliaryModels[1]) reinterpret_cast<SceneNode*>(auxiliaryModels[1])->SetVisible(mask, visible);
    }
    for (int i = 0; i < 8; ++i) {
        if (accessories[i]) reinterpret_cast<SceneNode*>(accessories[i])->SetVisible(mask, visible);
    }
}
