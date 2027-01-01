#ifndef FATES_UNIT_RECORD_H
#define FATES_UNIT_RECORD_H

namespace unit {

struct Record {
    unsigned short value0;
    unsigned short value2;
    unsigned short value4;
    unsigned char value6;
    unsigned char value7;

    void Clear(void);
};

}

#endif
