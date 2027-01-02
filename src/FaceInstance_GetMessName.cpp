#include "FaceInstance_decls.h"

const char *FaceInstance::GetMessName() {
    if (messName) return messName;
    if (faceData) return faceData->GetMessName();
    return "";
}
