#include "map_Camera.h"

namespace map {
Camera* Camera::s_instance;

// Retail symbol: map::Camera::Get(void)
__attribute__((used))
Camera* Camera::Get(void) {
    return s_instance;
}
}
