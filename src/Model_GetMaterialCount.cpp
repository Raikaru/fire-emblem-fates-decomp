#include "Model.h"

unsigned short Model::GetMaterialCount(void) const {
    return data ? data->materialCount : 0;
}
