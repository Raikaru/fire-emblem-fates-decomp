#pragma Otime
#define FATES_VPS_WAVE36_FIELD_REMOVE_ONLY
#include "field.h"

// FieldPlantCell::RemoveFromFactory(PlantModel*)
void FieldPlantCell::RemoveFromFactory(PlantModel *model) {
    PlantModel *next = model->next;
    if (next) {
        RemoveFromFactory(next);
    }
    model->factory->end -= 1;
    *model->factory->end = model;
}
