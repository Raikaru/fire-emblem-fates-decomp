#include "EventCamera.h"
#include "FieldViewing.h"

void EventCamera::Enter(void) {
    FieldViewing::Set((FieldViewing::Type)1);
}
