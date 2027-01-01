struct FieldData {
    void *EntryData(const char *) const;
};

struct FieldWorld {
    unsigned char pad[8];
    FieldData *data;
    static void *EntryData(const char *);
};

extern FieldWorld *g_FieldWorld;

// Retail symbol: FieldWorld::EntryData(const char*)
void *FieldWorld::EntryData(const char *name) {
    return g_FieldWorld->data->EntryData(name);
}
