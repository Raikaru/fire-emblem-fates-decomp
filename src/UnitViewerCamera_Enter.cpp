#include "UnitViewerCamera.h"
#include "FieldViewing.h"

void UnitViewerCamera::Enter(void) {
    FieldViewing::Set((FieldViewing::Type)1);
}
