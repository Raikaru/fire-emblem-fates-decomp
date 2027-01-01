#include "map_Cursor.h"

namespace map {
Cursor* Cursor::s_instance;

// Retail symbol: map::Cursor::Get(void)
__attribute__((used))
Cursor* Cursor::Get(void) {
    return s_instance;
}
}
