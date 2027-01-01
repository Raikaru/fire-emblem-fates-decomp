#ifndef FATES_FIELDDATA_H
#define FATES_FIELDDATA_H

struct FieldData {
    int RemoveData(const char*);
    void *EntryData(const char *) const;
    bool IsLoaded(const char *) const;
};

#endif
