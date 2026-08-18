#include "map_Route.h"

namespace map {

enum RouteTerminator {
    RouteEnd = 0x80
};

static __attribute__((always_inline)) inline void SetRouteBytes(
    unsigned char* route, unsigned char value, RouteTerminator terminator) {
    route[0] = value;
    route[1] = (unsigned char)terminator;
}

void Route::SetOneRoute(unsigned char* route, unsigned char value) {
    SetRouteBytes(route, value, RouteEnd);
}

}
