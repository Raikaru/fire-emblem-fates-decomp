#include "FaceInstance_decls.h"

void FaceInstance::ChangeHairStyle(int style) {
    char path[80];
    if (faceData && faceData->resource14) {
        hairStyle = static_cast<signed char>(style);
        state &= ~0x2000u;
        faceData->GetHairFilePath(path, hairStyle);
        if (state & 0x10000) {
            hairFile.ReadAsync(path, 2);
            hairFile.SetFilePrior(FilePrior::Level2);
        } else {
            if (!hairFile.TryRead(path, 2)) {
                ChangeHairStyle(0);
                return;
            }
            state |= 0x2000u;
        }
        hairFile.SetFileCache(FileCache::Level1);
    }
}
