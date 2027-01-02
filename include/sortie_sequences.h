#ifndef FATES_SORTIE_SEQUENCES_H
#define FATES_SORTIE_SEQUENCES_H

struct ProcInst;

#include "sortie_Sequence.h"

namespace sortie {

struct SequenceProperty {
    static SequenceProperty *GetInstance(void);

    static void CreateSortie(ProcInst*);
    static void CreateProperty(ProcInst*);
};

}

#endif
