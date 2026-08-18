#ifndef FATES_FIELD_RECORD_H
#define FATES_FIELD_RECORD_H

struct FieldRecord {
    unsigned char pad[9];
    unsigned char enabled;

    FieldRecord(void);
};

#endif
