#ifndef FATES_NN_EC_CTR_ECAPPLET_H
#define FATES_NN_EC_CTR_ECAPPLET_H

#include "tiny_methods_2.h"

namespace nn {
namespace ec {
namespace CTR {

struct TitleInfo {
    unsigned char pad00[0x40];
};

struct EcApplet {
    ResultError RequestDownloadContents(const TitleInfo &, const unsigned short *, unsigned int);
};

}  // namespace CTR
}  // namespace ec
}  // namespace nn

#endif
