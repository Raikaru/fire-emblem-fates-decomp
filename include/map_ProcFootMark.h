#ifndef FATES_MAP_PROCFOOTMARK_H
#define FATES_MAP_PROCFOOTMARK_H

namespace map {

struct ProcFootMark {
    struct Entity {
        Entity(void);

        unsigned int first;
        unsigned int second;
        unsigned int third;
    };

    unsigned char pad[0x5c];
    bool stop;

    void Persistent(void);
    void Stop(void);
};

}  // namespace map

#endif
