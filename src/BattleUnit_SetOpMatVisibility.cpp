#include "BattleUnit.h"

void BattleUnit::SetOpMatVisibility(bool visible) {
    if (scene) scene->model.SetMaterialVisible("op_mat",visible);
    if (otherModel) otherModel->model.SetMaterialVisible("op_mat",visible);
    for (int i = 0; i < 8; ++i) {
        if (accessories[i]) accessories[i]->model.SetMaterialVisible("op_mat",visible);
    }
}
