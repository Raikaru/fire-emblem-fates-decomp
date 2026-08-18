#include "CameraParam.h"

void CameraParam::SetFovyDeg(float fovy) {
    this->fovy = fovy * 0.01745329238474369f;
}
