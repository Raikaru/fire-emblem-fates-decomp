#include "PlantModel.h"
#include "nn_math_VEC3.h"

// Retail symbol: PlantModel::SetTranslate(const nn::math::VEC3&)
void PlantModel::SetTranslate(const nn::math::VEC3 &value) {
    this->value0 = value.x;
    this->value1 = value.y;
    this->value2 = value.z;
}
