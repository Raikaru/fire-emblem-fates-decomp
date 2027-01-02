// Retail symbol: __sti___19_MapSequenceMind_cpp
// Builds the global data of MapSequenceMind.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"
#include "map_SequenceBattle.h"
#include "map_SequenceCannon.h"
#include "map_SequenceDance.h"
#include "map_SequenceItem.h"
#include "map_sound_Bgm_decls.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void Send(void);
    bool IsWait(void);
    void UnitFocus(void);
    void FocusWait(void);
    void PickEvent(void);
    void UnitMove(void);
    bool IsUnitMove(void);
    void DoubleChangeForAI(void);
    void Branch(void);
    void Talk(void);
    void BreakDown(void);
    void BreakDownEnemy(void);
    void EscapeEvent(void);
    void EscapeEventChild(void);
    void Escape(void);
    void AddUnitImage(void);
    void Visit(void);
    void DeleteUnitImage(void);
    void DestroyVillage(void);
    void Door(void);
    void TreasureBox(void);
    void ContinuedMove(void);
    void TrapRelease(void);
    void Transform(void);
    void DoubleOn(void);
    void DoubleOff(void);
    void DoubleTrade(void);
    void Cheer(void);
    void CutIn(void);
    void Rescue(void);
    void Charge(void);
    void Transpose(void);
    void Clone(void);
    void Warp(void);
    void ObstacleAcquisition(void);
    void ObstacleInstallation(void);
    void Fixed(void);
    void DoubleChange(void);
    void SendContinuous(void);
    void MindContinuous(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcContinuedMove : ProcInst {
    void MoveOut(void);
    bool IsMove(void);
    void Focus(void);
    bool IsFocus(void);
    void MoveIn(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcCharge : ProcInst {
    void BeforeCharge(void);
    void DuringCharge(void);
    void AfterCharge(void);
};
}
}  // namespace map

namespace map {
namespace {
struct ProcWarp : ProcInst {
    void Focus1(void);
    bool IsFocus(void);
    void MoveOut(void);
    bool IsMove(void);
    void Focus2(void);
    void MoveIn(void);
};
}
}  // namespace map

// 0x0072CD08
namespace {
ProcDesc MapSequenceMind_desc_1[] = {
    PROC_CALL_MEMBER(map::ProcSequence::Send),
    PROC_WAIT_WHILE_MEMBER(map::ProcSequence::IsWait),
    PROC_CALL_MEMBER(map::ProcSequence::UnitFocus),
    PROC_UPDATE_MEMBER(map::ProcSequence::FocusWait),
    PROC_CALL_MEMBER(map::ProcSequence::PickEvent),
    PROC_CALL_MEMBER(map::ProcSequence::UnitMove),
    PROC_WAIT_WHILE_MEMBER(map::ProcSequence::IsUnitMove),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleChangeForAI),
    PROC_WAIT_WHILE_MEMBER(map::ProcSequence::IsWait),
    PROC_CALL_MEMBER(map::ProcSequence::Branch),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::ProcSequence::Talk),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL(map::SequenceBattle::Create),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_CALL(map::SequenceBattle::Create),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL(map::SequenceBattle::Create),
    PROC_JUMP(0),
    PROC_LABEL(5),
    PROC_CALL(map::SequenceCannon::Create),
    PROC_JUMP(0),
    PROC_LABEL(6),
    PROC_CALL(map::SequenceDance::Create),
    PROC_JUMP(0),
    PROC_LABEL(8),
    PROC_CALL(map::SequenceItem::Create),
    PROC_JUMP(0),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(map::ProcSequence::BreakDown),
    PROC_JUMP(0),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(map::ProcSequence::BreakDownEnemy),
    PROC_JUMP(0),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(map::ProcSequence::EscapeEvent),
    PROC_CALL_MEMBER(map::ProcSequence::EscapeEventChild),
    PROC_CALL_MEMBER(map::ProcSequence::Escape),
    PROC_JUMP(0),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(map::ProcSequence::AddUnitImage),
    PROC_CALL_MEMBER(map::ProcSequence::Visit),
    PROC_CALL_MEMBER(map::ProcSequence::DeleteUnitImage),
    PROC_JUMP(0),
    PROC_LABEL(13),
    PROC_CALL_MEMBER(map::ProcSequence::DestroyVillage),
    PROC_JUMP(0),
    PROC_LABEL(14),
    PROC_CALL_MEMBER(map::ProcSequence::Door),
    PROC_JUMP(0),
    PROC_LABEL(15),
    PROC_CALL_MEMBER(map::ProcSequence::TreasureBox),
    PROC_JUMP(0),
    PROC_LABEL(16),
    PROC_CALL_MEMBER(map::ProcSequence::ContinuedMove),
    PROC_JUMP(0),
    PROC_LABEL(17),
    PROC_CALL_MEMBER(map::ProcSequence::TrapRelease),
    PROC_JUMP(0),
    PROC_LABEL(18),
    PROC_CALL_MEMBER(map::ProcSequence::Transform),
    PROC_JUMP(0),
    PROC_LABEL(19),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleOn),
    PROC_JUMP(0),
    PROC_LABEL(20),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleOff),
    PROC_JUMP(0),
    PROC_LABEL(21),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleTrade),
    PROC_JUMP(0),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(map::ProcSequence::Cheer),
    PROC_JUMP(0),
    PROC_LABEL(23),
    PROC_CALL(map::SequenceBattle::Create),
    PROC_CALL_MEMBER(map::ProcSequence::CutIn),
    PROC_JUMP(0),
    PROC_LABEL(24),
    PROC_CALL_MEMBER(map::ProcSequence::Rescue),
    PROC_JUMP(0),
    PROC_LABEL(25),
    PROC_CALL_MEMBER(map::ProcSequence::Charge),
    PROC_JUMP(0),
    PROC_LABEL(26),
    PROC_CALL_MEMBER(map::ProcSequence::Transpose),
    PROC_JUMP(0),
    PROC_LABEL(27),
    PROC_CALL_MEMBER(map::ProcSequence::Clone),
    PROC_JUMP(0),
    PROC_LABEL(22),
    PROC_CALL_MEMBER(map::ProcSequence::Warp),
    PROC_JUMP(0),
    PROC_LABEL(28),
    PROC_CALL_MEMBER(map::ProcSequence::ObstacleAcquisition),
    PROC_WAIT_FRAME(0),
    PROC_JUMP(0),
    PROC_LABEL(29),
    PROC_CALL_MEMBER(map::ProcSequence::ObstacleInstallation),
    PROC_WAIT_FRAME(0),
    PROC_JUMP(0),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcSequence::Fixed),
    PROC_JUMP(37),
    PROC_LABEL(30),
    PROC_CALL_MEMBER(map::ProcSequence::Talk),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_JUMP(37),
    PROC_LABEL(31),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleOn),
    PROC_JUMP(37),
    PROC_LABEL(32),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleOff),
    PROC_JUMP(37),
    PROC_LABEL(33),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleChange),
    PROC_JUMP(37),
    PROC_LABEL(34),
    PROC_CALL_MEMBER(map::ProcSequence::SendContinuous),
    PROC_CALL_MEMBER(map::ProcSequence::DoubleTrade),
    PROC_CALL_MEMBER(map::ProcSequence::MindContinuous),
    PROC_JUMP(37),
    PROC_LABEL(35),
    PROC_CALL_MEMBER(map::ProcSequence::SendContinuous),
    PROC_CALL_MEMBER(map::ProcSequence::Warp),
    PROC_CALL_MEMBER(map::ProcSequence::MindContinuous),
    PROC_JUMP(37),
    PROC_LABEL(36),
    PROC_CALL_MEMBER(map::ProcSequence::SendContinuous),
    PROC_CALL(map::SequenceItem::Create),
    PROC_CALL_MEMBER(map::ProcSequence::MindContinuous),
    PROC_JUMP(37),
    PROC_LABEL(37),
    PROC_END,
};
}

// 0x0072D7E4
namespace {
ProcDesc MapSequenceMind_desc_2[] = {
    PROC_CALL_MEMBER(map::ProcContinuedMove::MoveOut),
    PROC_WAIT_WHILE_MEMBER(map::ProcContinuedMove::IsMove),
    PROC_CALL_MEMBER(map::ProcContinuedMove::Focus),
    PROC_WAIT_WHILE_MEMBER(map::ProcContinuedMove::IsFocus),
    PROC_CALL_MEMBER(map::ProcContinuedMove::MoveIn),
    PROC_WAIT_WHILE_MEMBER(map::ProcContinuedMove::IsMove),
    PROC_END,
};
}

// 0x0072D870
namespace {
ProcDesc MapSequenceMind_desc_3[] = {
    PROC_CALL_MEMBER(map::ProcCharge::BeforeCharge),
    PROC_WAIT_MSEC(150),
    PROC_CALL_MEMBER(map::ProcCharge::DuringCharge),
    PROC_CALL_MEMBER(map::ProcCharge::AfterCharge),
    PROC_END,
};
}

// 0x0072D8D4
namespace {
ProcDesc MapSequenceMind_desc_4[] = {
    PROC_CALL_MEMBER(map::ProcWarp::Focus1),
    PROC_WAIT_WHILE_MEMBER(map::ProcWarp::IsFocus),
    PROC_CALL_MEMBER(map::ProcWarp::MoveOut),
    PROC_WAIT_WHILE_MEMBER(map::ProcWarp::IsMove),
    PROC_CALL_MEMBER(map::ProcWarp::Focus2),
    PROC_WAIT_WHILE_MEMBER(map::ProcWarp::IsFocus),
    PROC_CALL_MEMBER(map::ProcWarp::MoveIn),
    PROC_WAIT_WHILE_MEMBER(map::ProcWarp::IsMove),
    PROC_END,
};
}
