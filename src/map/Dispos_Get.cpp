#include "map_Dispos.h"

namespace map {
Dispos* Dispos::s_instance;

// Retail symbol: map::Dispos::Get(void)
__attribute__((used))
Dispos* Dispos::Get(void) {
    return s_instance;
}
}
