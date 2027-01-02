// Retail symbol: __sti___26_CreateBuildingSequence_cpp
// Builds the global data of CreateBuildingSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"
#include "castle_cut_functions.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct Sequence : ProcInst {
    void Branch(void);
    void Persistent_Building(void);
    void PreSetBuildingPos(void);
    void TickSetBuildingPos(void);
    void PrePutBuilding_Effect(void);
    void TickLanding(void);
    void PutBuilding_Commit_Effect(void);
    void PutBuilding_Commit_Dialog(void);
    void PostPutBuilding(void);
    void PreBuildingLevelUp(void);
    void LevelUpEffect(void);
    void CallBuildingLevelUp(void);
    void Persistent_Cursor(void);
    void PreMoveCursor(void);
    void TickMoveCursor(void);
    void PostMoveCursor(void);
    void PreMoveBuilding(void);
    void PostMoveBuilding_Effect(void);
    void PostMoveBuilding_Update(void);
    void PreDeleteBuilding(void);
    void TickDeleteBuilding(void);
    void PostDeleteBuilding(void);
    void End(void);
};
}
}  // namespace castle

// 0x00708B24
ProcDesc CreateBuildingSequence_desc[] = {
    PROC_CLEAR_PERSISTENT,
    PROC_CALL_MEMBER(castle::Sequence::Branch),
    PROC_LABEL(0),
    PROC_SET_PERSISTENT(castle::Sequence::Persistent_Building),
    PROC_CALL_MEMBER(castle::Sequence::PreSetBuildingPos),
    PROC_WAIT_FRAME(1),
    PROC_UPDATE_MEMBER(castle::Sequence::TickSetBuildingPos),
    PROC_JUMP(8),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::Sequence::PrePutBuilding_Effect),
    PROC_CLEAR_PERSISTENT,
    PROC_UPDATE_MEMBER(castle::Sequence::TickLanding),
    PROC_CALL_MEMBER(castle::Sequence::PutBuilding_Commit_Effect),
    PROC_WAIT_FRAME(40),
    PROC_CALL_MEMBER(castle::Sequence::PutBuilding_Commit_Dialog),
    PROC_CALL_MEMBER(castle::Sequence::PostPutBuilding),
    PROC_CALL(castle::cut::OnBuiltOne),
    PROC_JUMP(8),
    PROC_LABEL(2),
    PROC_JUMP(8),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::Sequence::PreBuildingLevelUp),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::Sequence::LevelUpEffect),
    PROC_WAIT_FRAME(60),
    PROC_CALL_MEMBER(castle::Sequence::CallBuildingLevelUp),
    PROC_CALL_MEMBER(castle::Sequence::PostPutBuilding),
    PROC_CALL(castle::cut::OnBuiltOne),
    PROC_JUMP(8),
    PROC_LABEL(5),
    PROC_SET_PERSISTENT(castle::Sequence::Persistent_Cursor),
    PROC_CALL_MEMBER(castle::Sequence::PreMoveCursor),
    PROC_UPDATE_MEMBER(castle::Sequence::TickMoveCursor),
    PROC_CALL_MEMBER(castle::Sequence::PostMoveCursor),
    PROC_CLEAR_PERSISTENT,
    PROC_JUMP(8),
    PROC_LABEL(6),
    PROC_SET_PERSISTENT(castle::Sequence::Persistent_Building),
    PROC_CALL(castle::cut::OnBuildingMoved),
    PROC_CALL_MEMBER(castle::Sequence::PreMoveBuilding),
    PROC_UPDATE_MEMBER(castle::Sequence::TickSetBuildingPos),
    PROC_CLEAR_PERSISTENT,
    PROC_UPDATE_MEMBER(castle::Sequence::TickLanding),
    PROC_CALL_MEMBER(castle::Sequence::PostMoveBuilding_Effect),
    PROC_WAIT_FRAME(5),
    PROC_CALL_MEMBER(castle::Sequence::PostMoveBuilding_Update),
    PROC_CALL(castle::cut::OnBuildingMoved),
    PROC_JUMP(5),
    PROC_LABEL(7),
    PROC_CLEAR_PERSISTENT,
    PROC_CALL_MEMBER(castle::Sequence::PreDeleteBuilding),
    PROC_UPDATE_MEMBER(castle::Sequence::TickDeleteBuilding),
    PROC_WAIT_MSEC(10),
    PROC_CALL_MEMBER(castle::Sequence::PostDeleteBuilding),
    PROC_CALL(castle::cut::OnBuildingMoved),
    PROC_JUMP(5),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(castle::Sequence::End),
    PROC_END,
};
