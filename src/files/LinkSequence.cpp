// Retail symbol: __sti___16_LinkSequence_cpp
// Builds the global data of LinkSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "FrameManager.h"
#include "GameFileMenuHandler.h"
#include "ProcInst.h"
#include "castle_DataStoreFinalizeSequence.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct ProcDragonVein : ProcInst {
    void Notify(void);
    void Wait(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct ProcLink : ProcInst {
    void KeepLoginModeStop(void);
    void CheckMsgData(void);
    void Branch(void);
    void CreateTopMenu(void);
    void CreateUpdateDataSeq(void);
    void TimeWatch(void);
    void CreateVisitMenu(void);
    void CreateVisitRecommendationSeq(void);
    void CreateVisitLatestUpdatedSeq(void);
    void CreateVisitCardSeq(void);
    void CreateVisitCastleAddressSeq(void);
    void CreateVisitRankingBattleSeq(void);
    void CreateVisitRankingVisitSeq(void);
    void CreateVisitCastleNameSeq(void);
    void CreateVisitFriendSeq(void);
    void CreateRecvBoxMenu(void);
    void CreateRecvBoxEvaluationSeq(void);
    void CreateRecvBoxCommentSeq(void);
    void CreateRecvBoxAccessorySeq(void);
    void CreateRecvBoxAngelSeq(void);
    void CreateRecvBoxEstablishmentSeq(void);
    void CreateRecvBoxBonusKindMenu(void);
    void CreateRecvBoxBonusMenu(void);
    void CreateMyTeamMenu(void);
    void CreateMyTeamMessageMenu(void);
    void CreateMyTeamCardMenu(void);
    void CreateSwapVersusMenu(void);
    void CreateSwapCastleSeq(void);
    void CreateSaveMenuBeforeVesus(void);
    void CreateAmiiboSeq(void);
    void CreateAppBonusMenu(void);
    void CreateAppBonusRouteListMenu(void);
    void CreateConfigMenu(void);
    void ClearMsgNewFlag(void);
    void KeepLoginModeStart(void);
    void ResetMenuPosition(void);
    void PrepareVersus(void);
};
}
}  // namespace castle

// 0x0070F6D4
ProcDesc LinkSequence_desc_1[] = {
    PROC_CALL_MEMBER(castle::ProcDragonVein::Notify),
    PROC_UPDATE_MEMBER(castle::ProcDragonVein::Wait),
    PROC_END,
};

// 0x0070F710
ProcDesc LinkSequence_desc_2[] = {
    PROC_CALL_MEMBER(castle::ProcLink::KeepLoginModeStop),
    PROC_CALL_MEMBER(castle::ProcLink::CheckMsgData),
    PROC_CALL_MEMBER(castle::ProcLink::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ProcLink::CreateTopMenu),
    PROC_JUMP(29),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::ProcLink::CreateUpdateDataSeq),
    PROC_CALL_MEMBER(castle::ProcLink::TimeWatch),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitMenu),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitRecommendationSeq),
    PROC_JUMP(2),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitLatestUpdatedSeq),
    PROC_JUMP(2),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitCardSeq),
    PROC_JUMP(2),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitCastleAddressSeq),
    PROC_JUMP(2),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitRankingBattleSeq),
    PROC_JUMP(2),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitRankingVisitSeq),
    PROC_JUMP(2),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitCastleNameSeq),
    PROC_JUMP(2),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(castle::ProcLink::CreateVisitFriendSeq),
    PROC_JUMP(2),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxMenu),
    PROC_JUMP(0),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxEvaluationSeq),
    PROC_JUMP(11),
    PROC_LABEL(13),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxCommentSeq),
    PROC_JUMP(11),
    PROC_LABEL(14),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxAccessorySeq),
    PROC_JUMP(11),
    PROC_LABEL(15),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxAngelSeq),
    PROC_JUMP(11),
    PROC_LABEL(16),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxEstablishmentSeq),
    PROC_JUMP(11),
    PROC_LABEL(17),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxBonusKindMenu),
    PROC_JUMP(11),
    PROC_LABEL(18),
    PROC_CALL_MEMBER(castle::ProcLink::CreateRecvBoxBonusMenu),
    PROC_JUMP(17),
    PROC_LABEL(19),
    PROC_CALL_MEMBER(castle::ProcLink::CreateMyTeamMenu),
    PROC_JUMP(0),
    PROC_LABEL(20),
    PROC_CALL_MEMBER(castle::ProcLink::CreateMyTeamMessageMenu),
    PROC_JUMP(19),
    PROC_LABEL(21),
    PROC_CALL_MEMBER(castle::ProcLink::CreateMyTeamCardMenu),
    PROC_JUMP(19),
    PROC_LABEL(22),
    PROC_CALL_MEMBER(castle::ProcLink::CreateSwapVersusMenu),
    PROC_JUMP(0),
    PROC_LABEL(23),
    PROC_CALL_MEMBER(castle::ProcLink::CreateSwapCastleSeq),
    PROC_JUMP(22),
    PROC_LABEL(24),
    PROC_CALL_MEMBER(castle::ProcLink::CreateSaveMenuBeforeVesus),
    PROC_JUMP_IF(GameFileMenuHandler::IsDecide, 33),
    PROC_JUMP(22),
    PROC_LABEL(25),
    PROC_CALL_MEMBER(castle::ProcLink::CreateAmiiboSeq),
    PROC_JUMP(0),
    PROC_LABEL(26),
    PROC_CALL_MEMBER(castle::ProcLink::CreateAppBonusMenu),
    PROC_JUMP(0),
    PROC_LABEL(27),
    PROC_CALL_MEMBER(castle::ProcLink::CreateAppBonusRouteListMenu),
    PROC_JUMP(26),
    PROC_LABEL(28),
    PROC_CALL_MEMBER(castle::ProcLink::CreateConfigMenu),
    PROC_JUMP(0),
    PROC_LABEL(29),
    PROC_CALL_MEMBER(castle::ProcLink::ClearMsgNewFlag),
    PROC_CALL_MEMBER(castle::ProcLink::KeepLoginModeStart),
    PROC_CALL(FrameManager::Hide),
    PROC_JUMP(34),
    PROC_LABEL(30),
    PROC_CALL_MEMBER(castle::ProcLink::ResetMenuPosition),
    PROC_CALL_MEMBER(castle::ProcLink::ClearMsgNewFlag),
    PROC_CALL_MEMBER(castle::ProcLink::KeepLoginModeStart),
    PROC_CALL(FrameManager::Hide),
    PROC_JUMP(34),
    PROC_LABEL(31),
    PROC_LABEL(32),
    PROC_CALL_MEMBER(castle::ProcLink::ResetMenuPosition),
    PROC_CALL_MEMBER(castle::ProcLink::ClearMsgNewFlag),
    PROC_CALL_MEMBER(castle::ProcLink::KeepLoginModeStart),
    PROC_CALL(FrameManager::Hide),
    PROC_JUMP(34),
    PROC_LABEL(33),
    PROC_CALL_MEMBER(castle::ProcLink::ResetMenuPosition),
    PROC_CALL_MEMBER(castle::ProcLink::ClearMsgNewFlag),
    PROC_CALL(castle::DataStoreFinalizeSequence::CreateBind),
    PROC_CALL(FrameManager::Hide),
    PROC_CALL_MEMBER(castle::ProcLink::PrepareVersus),
    PROC_JUMP(34),
    PROC_LABEL(34),
    PROC_END,
};
