#include "nw_eft_EmitterMaterialCacheUpdateArg.h"

// Retail symbol: EffectCallback(nw::eft::EmitterMaterialCacheUpdateArg&)
void EffectCallback(nw::eft::EmitterMaterialCacheUpdateArg &arg) {
    PicaHelper::PushCommand(arg.command);
    Pica::TextureSamplerType(
        (PicaDataTexture0SamplerType)5,
        (PicaDataTexture1SamplerType)0,
        (PicaDataTexture2SamplerType)0,
        (PicaDataTexture3SamplerType)0,
        (PicaDataTexture2TexCoord)0,
        (PicaDataTexture3TexCoord)0);
    PicaHelper::PopCommand();
}
