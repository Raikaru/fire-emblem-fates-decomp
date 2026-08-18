#include "DirectAccessors.h"

unsigned int nn::snd::CTR::FxDelay::GetRequiredMemSize(void) {
    return delayCount * channelCount * 5 * 128 + 0x20;
}
