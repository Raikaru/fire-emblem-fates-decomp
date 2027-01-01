#include "tiny_methods.h"

void nn::pia::session::Mesh::UnregisterMeshEventCallback(void) {
    this->meshEventCallback = 0;
}
