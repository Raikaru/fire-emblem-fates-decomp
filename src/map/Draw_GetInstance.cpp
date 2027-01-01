#include "map_Draw_decls.h"

namespace map {
Draw* Draw::s_instance;

// Retail symbol: map::Draw::GetInstance(void)
__attribute__((used))
Draw* Draw::GetInstance(void) {
    return s_instance;
}
}
