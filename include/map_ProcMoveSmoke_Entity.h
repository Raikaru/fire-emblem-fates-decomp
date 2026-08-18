#ifndef FATES_MAP_PROC_MOVE_SMOKE_ENTITY_H
#define FATES_MAP_PROC_MOVE_SMOKE_ENTITY_H

namespace map {

struct ProcMoveSmoke {
    struct Entity {
        Entity(void);

        unsigned int first;
        unsigned int second;
        unsigned int third;
    };
};

}

#endif
