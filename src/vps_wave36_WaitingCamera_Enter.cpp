#pragma Otime
#include "WaitingCamera.h"
#include "FieldViewing.h"

void WaitingCamera::Enter(void) {
    FieldViewing::Set((FieldViewing::Type)1);
}
