// Retail symbol: __sti___22_PeopleTalkSequence_cpp
// Builds the global data of PeopleTalkSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct PeopleSeq : ProcInst {
    void Branch(void);
    void TalkInformal_Talk(void);
    void TalkInformal_Event(void);
    void TalkInformal_Post(void);
    void TalkInformal_BirthdayEffect(void);
    void TalkInformal_TalkBirthday(void);
    void TalkInformal_EventBirthday(void);
    void TalkInformal_PostBirthday(void);
    void TalkFreedomPassing(void);
    void TalkFreedomPassingLink(void);
    void TalkFreedomPassingLink_Post(void);
    void TalkFreedomAccessory(void);
    void TalkFreedomMyRoom(void);
};
}
}  // namespace castle

// 0x0070970C
ProcDesc PeopleTalkSequence_desc[] = {
    PROC_CALL_MEMBER(castle::PeopleSeq::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_Talk),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_Event),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_Post),
    PROC_JUMP(6),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_BirthdayEffect),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_TalkBirthday),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_EventBirthday),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_TalkBirthday),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_EventBirthday),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_TalkBirthday),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_EventBirthday),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkInformal_PostBirthday),
    PROC_JUMP(6),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkFreedomPassing),
    PROC_JUMP(6),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkFreedomPassingLink),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkFreedomPassingLink_Post),
    PROC_JUMP(6),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkFreedomAccessory),
    PROC_JUMP(6),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(castle::PeopleSeq::TalkFreedomMyRoom),
    PROC_JUMP(6),
    PROC_LABEL(6),
    PROC_END,
};
