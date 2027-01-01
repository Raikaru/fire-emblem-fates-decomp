struct FieldData {
    bool IsLoaded(const char *) const;
};

struct FieldWorld {
    unsigned char pad[8];
    FieldData *data;
    static bool IsLoaded(const char *);
};

extern FieldWorld *g_FieldWorld;

// Retail symbol: FieldWorld::IsLoaded(const char*)
bool FieldWorld::IsLoaded(const char *name) {
    return g_FieldWorld->data->IsLoaded(name);
}
