#pragma Ospace
#include "ProcLive2D.h"
void ProcLive2D::PrepareMotion_FinishFirstParam(void) {
    finishMotionReady = false;
    const MotionList::MotionList_Data *data = firstFinishMotion;
    model.SetMotion(data->motion ? data->motion->value : 0, true, 500, 0);
    data = firstFinishMotion;
    model.SetExpression(data->expression ? data->expression->value : 0);
    Next();
}
