#ifndef FATES_VPS_WAVE38_FACE_DATA_MANAGER_H
#define FATES_VPS_WAVE38_FACE_DATA_MANAGER_H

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

#endif
