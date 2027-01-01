#pragma Otime
// map::Camera::GetPlayAreaX
#include "map_Camera.h"
#include "map_CameraData.h"

namespace map {
extern CameraData *g_camera_data;
int Camera::GetPlayAreaX(void) const { return g_camera_data->bytes[2]; }
}
