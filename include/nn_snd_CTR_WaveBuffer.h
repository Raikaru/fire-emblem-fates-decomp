#ifndef FATES_NN_SND_CTR_WAVEBUFFER_H
#define FATES_NN_SND_CTR_WAVEBUFFER_H

namespace nn {
namespace snd {
namespace CTR {

struct WaveBuffer {
    union {
        struct {
            unsigned int word0;
            unsigned int word4;
            unsigned int word8;
            unsigned int wordc;
            unsigned int word10;
            unsigned int word14;
        } words;
        struct {
            unsigned char padding[0x11];
            unsigned char flag11;
        } bytes;
    } data;

    WaveBuffer(void);
};

}  // namespace CTR
}  // namespace snd
}  // namespace nn

#endif
