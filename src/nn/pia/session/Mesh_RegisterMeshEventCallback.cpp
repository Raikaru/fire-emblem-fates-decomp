#include "nn_pia_session_Mesh.h"

void nn::pia::session::Mesh::RegisterMeshEventCallback(void (*callback)(EventType, nn::pia::StationId)) {
    this->meshEventCallback = callback;
}
