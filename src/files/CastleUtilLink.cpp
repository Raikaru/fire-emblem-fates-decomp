// Retail symbol: __sti___18_CastleUtilLink_cpp
// Builds the global data of CastleUtilLink.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"
#include "castle_DataStoreFinalizeSequence.h"
#include "castle_SeqCheckProfanity.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct CannotSendMessageSeq : ProcInst {
    void MessageDialog(void);
};
}
}  // namespace castle

namespace {
// 0x00714E7C
ProcDesc CastleUtilLink_desc_2[] = {
    PROC_CALL(castle::DataStoreFinalizeSequence::CreateBind),
    PROC_CALL_MEMBER(castle::CannotSendMessageSeq::MessageDialog),
    PROC_END,
};

}

// 0x00714E2C
ProcDesc CastleUtilLink_desc_1[] = {
    PROC_CALL_MEMBER(castle::SeqCheckProfanity::Serialize),
    PROC_CALL_MEMBER(castle::SeqCheckProfanity::Check),
    PROC_CALL_MEMBER(castle::SeqCheckProfanity::Deserialize),
    PROC_END,
};
