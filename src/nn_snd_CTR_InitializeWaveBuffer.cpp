#include "DirectAccessors.h"

void nn::snd::CTR::InitializeWaveBuffer(nn::snd::CTR::WaveBuffer *buffer) {
    buffer->data.words.word0 = 0;
    buffer->data.words.word4 = 0;
    buffer->data.words.word8 = 0;
    buffer->data.words.wordc = 0;
    buffer->data.words.word10 = 0;
    buffer->data.words.word14 = 0;
    buffer->data.bytes.flag11 = 0;
}
