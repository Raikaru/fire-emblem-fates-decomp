#ifndef FATES_PICA_RENDER_STATE_H
#define FATES_PICA_RENDER_STATE_H

enum PicaDataStencilTest { StencilAlways = 1 };
enum PicaDataStencilOp { StencilKeep = 0 };
enum PicaDataEarlyDepth { EarlyDepthDefault = 3 };
enum PicaDataAlphaTest { AlphaAlways = 1 };
enum PicaDataDepthTest { DepthDefault = 5 };

namespace Pica {
void FragmentLightEnable(unsigned int);
void FogConfig(bool, bool, unsigned char, unsigned char, unsigned char);
void StencilTest(bool, PicaDataStencilTest, unsigned char, unsigned char, unsigned char,
                 PicaDataStencilOp, PicaDataStencilOp, PicaDataStencilOp);
void EarlyDepthTest(bool, PicaDataEarlyDepth);
void AlphaTest(bool, PicaDataAlphaTest, unsigned char);
void DepthTest(bool, PicaDataDepthTest, bool);
}
#endif
