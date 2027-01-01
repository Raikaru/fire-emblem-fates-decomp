#pragma Otime
// map::Camera::GetPlayAreaY
#include "map_Camera.h"
#include "map_CameraData.h"

namespace map {
extern CameraData *g_camera_data;
int Camera::GetPlayAreaY(void) const { return g_camera_data->bytes[3]; }
}
