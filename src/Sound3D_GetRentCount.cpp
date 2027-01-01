#pragma Otime
#include "SoundActor3D.h"
#include "Sound3D.h"

struct Sound3DData {
    unsigned char pad[0xa8];
    SoundActor3D actors[32];
};
extern Sound3DData *g_sound3d;
int Sound3D::GetRentCount(void) {
    int result = 0;
    for (int i = 0; i < 32; ++i) {
        if (g_sound3d->actors[i].rented) ++result;
    }
    return result;
}
