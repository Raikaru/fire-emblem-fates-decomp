#include "fn_00389014.h"

namespace map {
Mind* Mind::s_instance;

// Retail symbol: map::Mind::Get(void)
__attribute__((used))
Mind* Mind::Get(void) {
    return s_instance;
}
}
