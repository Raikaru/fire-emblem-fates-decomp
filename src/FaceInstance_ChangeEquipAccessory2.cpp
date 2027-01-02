#include "FaceInstance_decls.h"
extern const char g_faceNoAccessory2[];

void FaceInstance::ChangeEquipAccessory2(FaceAccessoryData *data) {
    char path[80];
    if (faceData && faceData->resource18) {
        state &= ~0x8000u;
        accessoryData2 = data;
        if (FaceAccessoryDataManager::GetAccessoryDataByACID(g_faceNoAccessory2) == data) {
            accessoryFiles[1].Free();
        } else {
            faceData->GetAccessory2FilePath(path, data);
            if (state & 0x10000u) {
                accessoryFiles[1].ReadAsync(path, 2);
                accessoryFiles[1].SetFilePrior(FilePrior::Level2);
            } else {
                if (!accessoryFiles[1].TryRead(path, 2)) accessoryFiles[1].Free();
                state |= 0x8000u;
            }
            accessoryFiles[1].SetFileCache(FileCache::Level1);
        }
    }
}
