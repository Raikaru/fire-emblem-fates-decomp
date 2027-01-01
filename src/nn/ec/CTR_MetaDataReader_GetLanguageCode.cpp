#include "DirectAccessors.h"

unsigned int nn::ec::CTR::MetaDataReader::GetLanguageCode(void) {
    return value3 & 0xff;
}
