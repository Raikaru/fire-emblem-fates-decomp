#include "EncounterCamera.h"
#include "BattleUtil.h"

// Retail: fn_001DE2B4 EncounterCamera::Leave(void)
// Leave is a tail call to BattleUtil::ResetUnitIcon(true); the sole
// argument (bool) is the 1 the function forwards.
void EncounterCamera::Leave(void) {
    BattleUtil::ResetUnitIcon(true);
}
