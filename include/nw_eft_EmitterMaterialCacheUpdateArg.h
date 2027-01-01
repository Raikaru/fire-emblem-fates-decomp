#ifndef FATES_NW_EFT_EMITTER_MATERIAL_CACHE_UPDATE_ARG_H
#define FATES_NW_EFT_EMITTER_MATERIAL_CACHE_UPDATE_ARG_H

enum PicaDataTexture0SamplerType {};
enum PicaDataTexture1SamplerType {};
enum PicaDataTexture2SamplerType {};
enum PicaDataTexture3SamplerType {};
enum PicaDataTexture2TexCoord {};
enum PicaDataTexture3TexCoord {};

namespace nw {
namespace eft {
struct EmitterMaterialCacheUpdateArg {
    unsigned char pad[4];
    unsigned int *command;
};
}
}

namespace PicaHelper {
void PushCommand(unsigned int *);
void PopCommand(void);
}

namespace Pica {
int TextureSamplerType(
    PicaDataTexture0SamplerType,
    PicaDataTexture1SamplerType,
    PicaDataTexture2SamplerType,
    PicaDataTexture3SamplerType,
    PicaDataTexture2TexCoord,
    PicaDataTexture3TexCoord);
}

#pragma Otime

void EffectCallback(nw::eft::EmitterMaterialCacheUpdateArg &arg)
    __attribute__((noinline,used));

#endif
