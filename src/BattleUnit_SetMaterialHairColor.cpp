#pragma Otime
#include "BattleUnit.h"
void BattleUnit::SetMaterialHairColor(const nw::ut::Color8& color) {
    if (hair) {
        unsigned short index = hair->model.GetMaterialIndex("hair_mat");
        if (index != 0xffff) {
            BattleUnitMaterialState &material = hair->materials[index];
            material.flags |= 0x400;
            material.color = color;
        }
    }
}
