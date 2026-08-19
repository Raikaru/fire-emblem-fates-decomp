#pragma Otime
#include "vps_wave38_face_data_manager.h"

void *FaceDataManager::GetAuraTexture(void) {
    TextureCoordinate::Position *position =
        TextureCoordinate::GetPosition("MagicCard_MagicCard2_Background");
    TextureCoordinate::File *file = position->scene->file;
    TextureCoordinate::Scene *scene =
        *reinterpret_cast<TextureCoordinate::Scene **>(g_FaceTextureState + 0x5c);
    return scene->GetTexture(file);
}
