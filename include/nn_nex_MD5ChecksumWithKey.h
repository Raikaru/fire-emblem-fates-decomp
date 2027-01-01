#ifndef FATES_NN_NEX_MD5_CHECKSUM_WITH_KEY_H
#define FATES_NN_NEX_MD5_CHECKSUM_WITH_KEY_H

namespace nn {
namespace nex {

struct MD5ChecksumWithKey {
    unsigned int GetChecksumLength(void);
    bool IsReady(void) const;
};

}
}

#endif
