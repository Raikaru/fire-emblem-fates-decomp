#ifndef FATES_MAP_PROC_FOOT_MARK_ENTITY_H
#define FATES_MAP_PROC_FOOT_MARK_ENTITY_H

namespace map {

struct ProcFootMark {
    struct Entity {
        Entity(void);

        unsigned int first;
        unsigned int second;
        unsigned int third;
    };
};

}

#endif
