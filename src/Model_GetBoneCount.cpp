#include "Model.h"

unsigned short Model::GetBoneCount(void) const {
    return data ? data->boneCount : 0;
}
