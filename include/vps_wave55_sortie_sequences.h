#ifndef FATES_VPS_WAVE55_SORTIE_SEQUENCES_H
#define FATES_VPS_WAVE55_SORTIE_SEQUENCES_H

namespace sortie {

struct SequenceProperty {
    static SequenceProperty *GetInstance(void);
};

struct Sequence {
    static Sequence *GetInstance(void);
};

}

#endif
