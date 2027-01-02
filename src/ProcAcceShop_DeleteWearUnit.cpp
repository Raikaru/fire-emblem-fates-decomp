#include "ProcAcceShop.h"
#include "Unit.h"
#include "Person.h"
#include "CutSceneController.h"

// Fallback cast identifier for a preview without a person.
extern const char g_acceShopNoPersonId[];

void ProcAcceShop::DeleteWearUnit() {
    Unit *attachedUnit = 0;
    if (previewUnit) attachedUnit = previewUnit->unit;
    if (wearUnit)
        CutSceneController::DeleteCast(wearUnit->person->unk08);
    else if (previewUnit)
        CutSceneController::DeleteCast(g_acceShopNoPersonId);
    wearUnit = 0;
    previewUnit = 0;
    if (attachedUnit) attachedUnit->cloth.value0 = 0;
}
