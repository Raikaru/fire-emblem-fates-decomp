#include "vps_wave30_procmyroom.h"

// Retail symbol: ProcMyRoom::DamageScene(void)
void ProcMyRoom::DamageScene(void) {
    Live2DHandler::Create((ProcInst *)this, roomData->person,
        Live2DHandler::SUPPORT_POINT_4, Live2DHandler::STATE_MODE_3);
}
