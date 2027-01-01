#include "nn_crypto_Aes.h"

template <>
int nn::crypto::Aes<16>::GetKeySize(void) const {
    return 0x10;
}
