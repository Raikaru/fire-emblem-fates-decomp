#pragma O3
#pragma Otime
#include "ProcMyRoom.h"
#include "UnitPool.h"
#include "std_nothrow.h"

void ProcMyRoom::SetupEndMarrigeCounterScene(void) {
    const char* sceneName = "MYROOM";
    counterScene = new (std::nothrow) MyRoomScene(
        sceneName, UnitPool::GetPlayer(), unit, 0, 0);
    counterScene->SetupMarrigeEndScene();
}
