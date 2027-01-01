#pragma Otime
#include "Live2DHandler.h"
#include "ProcMyRoom.h"
#include "Unit.h"

// Retail symbol: ProcMyRoom::DamageScene(void)
void ProcMyRoom::DamageScene(void) {
    Live2DHandler::Create(this, unit->person,
        Live2DHandler::SUPPORT_POINT_4, Live2DHandler::STATE_MODE_3);
}
