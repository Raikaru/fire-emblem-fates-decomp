#pragma O3
#pragma Otime
#include "ProcMyRoom.h"
#include "UnitPool.h"
#include "std_nothrow.h"

void ProcMyRoom::SetupEndNormalCounterScene(void) {
    const char* sceneName = "MYROOM";
    counterScene = new (std::nothrow) MyRoomScene(
        sceneName, UnitPool::GetPlayer(), unit, 0, 0);
    counterScene->SetupNormalEndScene();
}
