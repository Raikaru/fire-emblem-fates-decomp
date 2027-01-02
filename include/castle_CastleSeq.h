#ifndef FATES_CASTLE_CASTLE_SEQ_H
#define FATES_CASTLE_CASTLE_SEQ_H

#include "ProcInst.h"

namespace castle {
struct CastleSeq : ProcInst {
    void AwakeCallback(void*);
    void CheckLinkBattleDone(void);
    void InitMemberValues(void);
    void DataInitialize(void);
    void SeqInitialize(void);
    void CheckClerkAlive(void);
    void CheckElapsedTime(void);
    void UpdateAmiibo(void);
    void CreateActors(void);
    void SetWorldTime(void);
    void BgmStart(void);
    void PositionSetup(void);
    void UpdateLightingCrystal(void);
    void PlayerFall(void);
    void InitEnterTutorial(void);
    void TickEnter(void);
    void TutorialButler(void);
    void TutorialAfter(void);
    void InitEnterEventJoin(void);
    void InitEnterEventLink(void);
    void InitEnterEventBirthday(void);
    void UpdateTraveler(void);
    void CheckSleepElapsed(void);
    void PreMoveUnit(void);
    void BranchPostMoveUnit(void);
    void UpdateYuruLink(void);
    void PreDefendMenu(void);
    void CallDefendMenu(void);
    void PostDefendMenu(void);
    void PreSortieMenu(void);
    void CallSortieMenu(void);
    void PostSortieMenu(void);
    void PostCastleRearrange(void);
    void BgmSuspend(void);
    void PreSpotSelect(void);
    void PostSpotSelect(void);
    void BgmResume(void);
    void TickExit(void);
    void SendMessage(void);
    void ChangeCastleSe(void);
    void Finalize(void);
    void ChangeCastle_Visit(void);
    void ChangeCastle_Battle(void);
    void RemoveTraveler_Effect(void);
    void RemoveTraveler_Delete(void);
    void RemoveYuruLink_Effect(void);
    void SleepToUpdate(void);
};
}

#endif
