#include "fn_003A2F1C.h"

namespace map {
Target* Target::s_instance;

// Retail symbol: map::Target::Get(void)
__attribute__((used))
Target* Target::Get(void) {
    return s_instance;
}
}
