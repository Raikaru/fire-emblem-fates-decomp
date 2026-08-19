#ifndef FATES_VPS_WAVE29_FIELDWORLD_GEOMETRY_H
#define FATES_VPS_WAVE29_FIELDWORLD_GEOMETRY_H

#pragma Otime

struct FieldWorld {
    unsigned char padding[0x28];
    void *geometry;
    static void *GetGeometry(void);
};

extern FieldWorld *g_FieldWorld;

#endif
