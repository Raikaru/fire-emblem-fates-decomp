#include "FaceInstance_decls.h"
extern const char g_faceNoAccessory1[];

void FaceInstance::ChangeEquipAccessory1(FaceAccessoryData *data) {
    char path[80];
    if (faceData && faceData->resource18) {
        state &= ~0x4000u;
        accessoryData1 = data;
        if (FaceAccessoryDataManager::GetAccessoryDataByACID(g_faceNoAccessory1) != data) {
            faceData->GetAccessory1FilePath(path, data);
            if (state & 0x10000u) {
                accessoryFiles[0].ReadAsync(path, 2);
                accessoryFiles[0].SetFilePrior(FilePrior::Level2);
            } else {
                if (!accessoryFiles[0].TryRead(path, 2)) {
                    accessoryFiles[0].Free();
                    return;
                }
                state |= 0x4000u;
            }
            accessoryFiles[0].SetFileCache(FileCache::Level1);
        } else {
            accessoryFiles[0].Free();
        }
    }
}
