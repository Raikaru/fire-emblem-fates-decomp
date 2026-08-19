#ifndef FATES_VPS_WAVE29_FIELDWORLD_ISLOADED_H
#define FATES_VPS_WAVE29_FIELDWORLD_ISLOADED_H

struct FieldData {
    bool IsLoaded(const char *) const;
};

struct FieldWorld {
    unsigned char pad[8];
    FieldData *data;
    static bool IsLoaded(const char *);
};

extern FieldWorld *g_FieldWorld;

#endif
