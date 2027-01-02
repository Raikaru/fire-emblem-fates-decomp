#ifndef FATES_MAP_SEQUENCE_HUMAN_H
#define FATES_MAP_SEQUENCE_HUMAN_H

struct ProcInst;

namespace map {

struct SequenceHuman {
    static SequenceHuman *GetInstance(void);

    static void Create(ProcInst*);
};

}

#endif
