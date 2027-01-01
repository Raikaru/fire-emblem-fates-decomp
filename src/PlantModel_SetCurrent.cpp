#include "vps_wave30_plantmodel.h"

// Retail symbol: PlantModel::SetCurrent(PlantModel::LOD)
void PlantModel::SetCurrent(PlantModel::LOD lod) {
    this->value30 =
        reinterpret_cast<char *>(this) + 0x34 + lod * 0x84;
}
