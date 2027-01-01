#include "DirectAccessors.h"

unsigned int nn::ec::CTR::MetaDataReader::GetRegionCode(void) {
    return value2 & 0xff;
}
