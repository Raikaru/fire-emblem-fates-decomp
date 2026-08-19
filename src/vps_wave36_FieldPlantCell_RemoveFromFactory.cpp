#pragma Otime
#define FATES_VPS_WAVE36_FIELD_REMOVE_ONLY
#include "vps_wave36_field.h"

// FieldPlantCell::RemoveFromFactory(PlantModel*)
void FieldPlantCell::RemoveFromFactory(PlantModel *model) {
    PlantModel *next = model->next;
    if (next) {
        RemoveFromFactory(next);
    }
    PlantFactory *factory = model->factory;
    PlantModel **end = factory->end;
    --end;
    factory->end = end;
    *end = model;
}
