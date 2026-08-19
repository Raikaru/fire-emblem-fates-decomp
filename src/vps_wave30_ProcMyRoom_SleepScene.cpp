#include "vps_wave30_procmyroom.h"

// Retail symbol: ProcMyRoom::SleepScene(void)
void ProcMyRoom::SleepScene(void) {
    Live2DHandler::Create((ProcInst *)this, roomData->person,
        Live2DHandler::SUPPORT_POINT_4, Live2DHandler::STATE_MODE_1);
}
