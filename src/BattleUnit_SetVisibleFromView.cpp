#pragma Otime
#include "BattleUnit.h"
#include "WeaponActor.h"
void BattleUnit::SetVisibleFromView(int mask, bool visible) {
    if (scene) reinterpret_cast<SceneNode*>(scene)->SetVisible(mask, visible);
    if (head) reinterpret_cast<SceneNode*>(head)->SetVisible(mask, visible);
    if (hair) reinterpret_cast<SceneNode*>(hair)->SetVisible(mask, visible);
    if (otherModel) reinterpret_cast<SceneNode*>(otherModel)->SetVisible(mask, visible);
    if (ride) reinterpret_cast<SceneNode*>(ride)->SetVisible(mask, visible);
    if (extraModel44) reinterpret_cast<SceneNode*>(extraModel44)->SetVisible(mask, visible);
    for (int i = 0; i < 8; ++i) {
        if (accessories[i]) reinterpret_cast<SceneNode*>(accessories[i])->SetVisible(mask, visible);
    }
}
