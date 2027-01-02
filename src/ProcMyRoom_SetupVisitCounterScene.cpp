#pragma O3
#pragma Otime
#include "ProcMyRoom.h"

void ProcMyRoom::SetupVisitCounterScene(void) {
    MyRoomScene* scene = counterScene;
    scene->SetupVisitScene(visitUnit);
}
