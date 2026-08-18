#include "JobIntroWaitCamera.h"
#include "FieldViewing.h"

void JobIntroWaitCamera::Enter(void) {
    FieldViewing::Set((FieldViewing::Type)1);
}
