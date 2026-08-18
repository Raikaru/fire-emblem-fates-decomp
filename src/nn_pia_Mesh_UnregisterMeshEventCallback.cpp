#include "Wave37TinyMethods.h"

void nn::pia::session::Mesh::UnregisterMeshEventCallback(void) {
    this->meshEventCallback = 0;
}
