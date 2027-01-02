#include "MapPose.h"

void MapPose::Copy(const MapPose& other) {
    scale = other.scale;
    rotation = other.rotation;
    translation = other.translation;
}
