#include "FaceInstance.h"

struct FaceAccessoryDataManager {
    static const void *GetAccessoryDataByACID(const char *);
};

extern const char g_faceNoAccessory1[];
extern const char g_faceNoAccessory2[];

bool FaceInstance::IsLoadDone() {
    if (faceData) {
        if (faceData->resource10 && !(state & 0x1000)) return false;
        if (faceData->resource14 && !(state & 0x2000)) return false;
        if (faceData->resource18) {
            if (FaceAccessoryDataManager::GetAccessoryDataByACID(g_faceNoAccessory1) != accessoryData1 &&
                !(state & 0x4000)) return false;
            if (FaceAccessoryDataManager::GetAccessoryDataByACID(g_faceNoAccessory2) != accessoryData2 &&
                !(state & 0x8000)) return false;
        }
    }
    return true;
}
