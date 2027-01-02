#include "BattleUnit.h"

void BattleUnit::SetMaterialEyePosition(const nn::math::VEC2& position) {
    if (head) {
        unsigned short index = head->model.GetMaterialIndex("face_mat");
        if (index != 0xffff) {
            BattleUnitMaterialState &material = head->materials[index];
            material.flags |= 0x4000;
            material.eyePosition = position;
        }
    }
}
