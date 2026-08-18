#include "FieldRecord.h"

FieldRecord::FieldRecord(void) {
    unsigned char* destination = &enabled;
    unsigned int value = 0;
    *destination = value;
}
