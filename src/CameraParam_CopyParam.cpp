#pragma Otime
#include "CameraParam.h"

// CameraParam::CopyParam(const CameraParam*)
void CameraParam::CopyParam(const CameraParam* src) {
    if (!src) return;
    unk00 = src->unk00;
    unk0C = src->unk0C;
    unk18 = src->unk18;
    fovy = src->fovy;
    unk28 = src->unk28;
    unk2C = src->unk2C;
    unk30 = src->unk30;
    unk34 = src->unk34;
    unk38 = src->unk38;
}
