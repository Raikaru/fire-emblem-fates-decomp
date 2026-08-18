#include "Compress.h"

// Retail symbol: Compress::GetOverlapSize(const void*)
unsigned int Compress::GetOverlapSize(const void *data) {
    return *static_cast<const unsigned int *>(data) >> 8;
}
