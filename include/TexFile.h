#ifndef FATES_TEX_FILE_H
#define FATES_TEX_FILE_H

struct TexFile {
    unsigned char pad[4];
    void *textures;  // 0x04

    unsigned int GetTextureCount(void) const __attribute__((noinline,used));
};

#endif
