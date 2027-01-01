#include "map_Target_decls.h"

namespace map {
Target* Target::s_instance;

// Retail symbol: map::Target::Get(void)
__attribute__((used))
Target* Target::Get(void) {
    return s_instance;
}
}
