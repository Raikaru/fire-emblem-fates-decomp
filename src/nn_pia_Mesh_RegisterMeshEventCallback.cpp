#include "Wave37TinyMethods.h"

void nn::pia::session::Mesh::RegisterMeshEventCallback(void (*callback)(EventType, nn::pia::StationId)) {
    this->meshEventCallback = callback;
}
