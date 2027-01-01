#ifndef FATES_NN_CRYPTO_AES_H
#define FATES_NN_CRYPTO_AES_H

namespace nn {
namespace crypto {

template <int KeySize>
struct Aes {
    int GetKeySize(void) const;
};

}
}

#endif
