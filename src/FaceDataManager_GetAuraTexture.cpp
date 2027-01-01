#pragma Otime
namespace TextureCoordinate {
struct File {};

struct Scene {
    unsigned int pad;
    File *file;
    void *GetTexture(const File *) const __attribute__((noinline));
};

struct Position {
    unsigned int pad;
    Scene *scene;
};

Position *GetPosition(const char *) __attribute__((noinline));
}

extern unsigned char g_FaceTextureState[];

struct FaceDataManager {
    void *GetAuraTexture(void) __attribute__((noinline,used));
};

void *FaceDataManager::GetAuraTexture(void) {
    TextureCoordinate::Position *position =
        TextureCoordinate::GetPosition("MagicCard_MagicCard2_Background");
    TextureCoordinate::File *file = position->scene->file;
    TextureCoordinate::Scene *scene =
        *reinterpret_cast<TextureCoordinate::Scene **>(g_FaceTextureState + 0x5c);
    return scene->GetTexture(file);
}
