#ifndef FATES_MAP_PROCMOVESMOKE_H
#define FATES_MAP_PROCMOVESMOKE_H

namespace map {

struct ProcMoveSmoke {
    struct Entity {
        Entity(void);

        unsigned int first;
        unsigned int second;
        unsigned int third;
    };

    unsigned char pad[0x5c];
    bool stop;

    void Stop(void);
};

}  // namespace map

#endif
