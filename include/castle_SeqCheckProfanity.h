#ifndef FATES_CASTLE_SEQCHECKPROFANITY_H
#define FATES_CASTLE_SEQCHECKPROFANITY_H

#include "ProcInst.h"

namespace castle {

struct SeqCheckProfanity : ProcInst {
    void Serialize(void);
    void Check(void);
    void Deserialize(void);
};

}  // namespace castle

#endif
