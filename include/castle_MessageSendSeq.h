#ifndef FATES_CASTLE_MESSAGESENDSEQ_H
#define FATES_CASTLE_MESSAGESENDSEQ_H

#include "ProcInst.h"

namespace castle {

struct MessageSendSeq : ProcInst {
    void GlobalSave(void);
    void SendData(void);
};

}  // namespace castle

#endif
