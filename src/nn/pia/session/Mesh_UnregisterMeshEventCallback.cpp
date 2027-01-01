#include "nn_pia_session_Mesh.h"

void nn::pia::session::Mesh::UnregisterMeshEventCallback(void) {
    this->meshEventCallback = 0;
}
