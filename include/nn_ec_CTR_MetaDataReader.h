#ifndef FATES_NN_EC_CTR_METADATAREADER_H
#define FATES_NN_EC_CTR_METADATAREADER_H

namespace nn {
namespace ec {
namespace CTR {

struct MetaDataReader {
    unsigned int value0;
    unsigned int value1;
    unsigned char padding[0x40];
    unsigned short value2;
    unsigned short value3;

    unsigned int GetRegionCode(void) __attribute__((noinline, used));
    unsigned int GetLanguageCode(void) __attribute__((noinline, used));
    MetaDataReader(void) __attribute__((noinline, used));
};

}  // namespace CTR
}  // namespace ec
}  // namespace nn

#endif
