#include "map_Route_decls.h"

namespace map {
Route* Route::s_instance;

// Retail symbol: map::Route::Get(void)
__attribute__((used))
Route* Route::Get(void) {
    return s_instance;
}
}
