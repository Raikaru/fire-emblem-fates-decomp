#include "DirectAccessors.h"

unsigned int nn::socket::detail::GetRequiredMemorySizeForSessionPool(int count) {
    return count * 12;
}
