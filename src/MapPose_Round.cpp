#include "MapPose.h"

void MapPose::Round() {
    scale = VEC::Round(scale);
    rotation = VEC::Round(rotation);
    translation = VEC::Round(translation);
}
