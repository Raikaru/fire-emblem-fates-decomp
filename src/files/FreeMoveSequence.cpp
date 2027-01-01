// Retail symbol: __sti___20_FreeMoveSequence_cpp
// Builds the global data of FreeMoveSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"
#include "castle_LinkSequence.h"
#include "castle_Sequence.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

// 0x007092BC
ProcDesc FreeMoveSequence_desc[] = {
    PROC_LABEL(0),
    PROC_UPDATE_MEMBER(castle::Sequence::TickMoveUnit),
    PROC_JUMP(7),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::Sequence::VisitBuilding),
    PROC_CALL_MEMBER(castle::Sequence::PostVisitBuilding),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::Sequence::PostButlerMenu),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::Sequence::PostBookShelf),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::Sequence::CheckFirstCec),
    PROC_CALL(castle::LinkSequence::CreateBind),
    PROC_JUMP(7),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(castle::Sequence::PreExit),
    PROC_JUMP(7),
    PROC_LABEL(6),
    PROC_LABEL(7),
    PROC_END,
};
