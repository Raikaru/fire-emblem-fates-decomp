#ifndef FATES_MAP_PROC_MOVE_SMOKE_H
#define FATES_MAP_PROC_MOVE_SMOKE_H

namespace map {

struct ProcMoveSmoke {
    void Stop(void);

    unsigned char pad[0x5c];
    bool stop;
};

}

#endif
