#pragma Otime
struct SoundActor3D {
    unsigned char pad[0x98];
    unsigned char rented;
    unsigned char value99;
    unsigned char pad9a[2];
};
struct Sound3DData {
    unsigned char pad[0xa8];
    SoundActor3D actors[32];
};
extern Sound3DData *g_sound3d;
struct Sound3D {
    static int GetRentCount(void) __attribute__((noinline, used));
};
int Sound3D::GetRentCount(void) {
    int result = 0;
    for (int i = 0; i < 32; ++i) {
        if (g_sound3d->actors[i].rented) ++result;
    }
    return result;
}
