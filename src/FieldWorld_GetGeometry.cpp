#pragma Otime

struct FieldWorld {
    unsigned char padding[0x28];
    void *geometry;
    static void *GetGeometry(void);
};

extern FieldWorld *g_FieldWorld;

// Retail symbol: FieldWorld::GetGeometry(void)
void *FieldWorld::GetGeometry(void) {
    return g_FieldWorld->geometry;
}
