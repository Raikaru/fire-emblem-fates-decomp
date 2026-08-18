#ifndef FATES_TRANSPORTER_H
#define FATES_TRANSPORTER_H

namespace unit {
struct Item {
    unsigned short id;
    unsigned short count;

    void Clear(void);
};
}

struct Transporter {
    struct Data : unit::Item {
        Data(void);
    };
};

#endif
