#include "JobIntroStartCamera.h"
#include "BattleUtil.h"

void JobIntroStartCamera::Leave(void) {
    BattleUtil::ResetUnitIcon(true);
}
