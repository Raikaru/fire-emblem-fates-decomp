// Retail symbol: __sti___31_CastleDefendSettingSequence_cpp
// Builds the global data of CastleDefendSettingSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "Fade.h"
#include "GameUserData.h"
#include "ProcInst.h"
#include "castle_cut_functions.h"
#include "map_Draw.h"
#include "map_SequenceHelper.h"
#include "sortie_Sequence.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace CastleDefendSettingSequence {
namespace {
struct ProcSequence : ProcInst {
    void SeqInitialize(void);
    void MapSetting(void);
    void ResumeCamera(void);
    void MapEnd(void);
};
}
}  // namespace CastleDefendSettingSequence

// 0x00706A28
ProcDesc CastleDefendSettingSequence_desc[] = {
    PROC_CALL(castle::cut::UpdateTeamPosition),
    PROC_CALL_MEMBER(CastleDefendSettingSequence::ProcSequence::SeqInitialize),
    PROC_CALL_ARG(GameUserData::SetSequenceForDesc, 3),
    PROC_CALL_MEMBER(CastleDefendSettingSequence::ProcSequence::MapSetting),
    PROC_CALL(map::Draw::Create),
    PROC_CALL(map::SequenceHelper::SetCameraFirst),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(sortie::Sequence::Create),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(CastleDefendSettingSequence::ProcSequence::ResumeCamera),
    PROC_CALL(map::Draw::Delete),
    PROC_CALL_MEMBER(CastleDefendSettingSequence::ProcSequence::MapEnd),
    PROC_CALL_ARG(GameUserData::SetSequenceForDesc, 2),
    PROC_END,
};
