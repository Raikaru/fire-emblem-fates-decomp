#ifndef FATES_VPS_WAVE29_FIELDWORLD_ENTRYDATA_H
#define FATES_VPS_WAVE29_FIELDWORLD_ENTRYDATA_H

struct FieldData {
    void *EntryData(const char *) const;
};

struct FieldWorld {
    unsigned char pad[8];
    FieldData *data;
    static void *EntryData(const char *);
};

extern FieldWorld *g_FieldWorld;

#endif
