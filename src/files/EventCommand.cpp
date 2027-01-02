// Retail symbols in this file:
// event::InitializeCommand(void)
// anonymous_namespace::GimmickMedicine(cmvm::CmContext*,int,int)
// anonymous_namespace::GimmickMedicineImpl(int,int,bool)
// anonymous_namespace::RouteBranchBegin(cmvm::CmContext*)
// anonymous_namespace::RouteBranchEnd(cmvm::CmContext*)
// __sti___16_EventCommand_cpp
// The rest of EventCommand.cpp is not here yet.
#pragma diag_suppress 1549

#include "event_InitializeCommand.h"
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "GameSkipSequenceHelper.h"
#include "EquipSkill.h"
#include "Force.h"
#include "ProcInst.h"
#include "Random.h"
#include "Terrain.h"
#include "TexFile.h"
#include "Unit.h"
#include "cmvm.h"
#include "event_Instance.h"
#include "map_Image.h"
#include "map_Mind.h"
#include "map_SequenceHelper.h"
#include "map_Situation.h"
#include "std_nothrow.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace {
struct ProcBattle : ProcInst {
    void CreateBattle(void);
    void FinishBattle(void);
};
}

// Not written yet; in retail these are in an anonymous namespace.
namespace anonymous_namespace {
void Warning(cmvm::CmContext*,const char*);
void ArgsGetInt(cmvm::CmContext*,int);
void ArgsGetString(cmvm::CmContext*,int);
void TimeGetSpeed(cmvm::CmContext*);
void TimeGetConfigSpeed(cmvm::CmContext*);
void TimeMSecToFrame(cmvm::CmContext*,int);
void TimeFrameToMSec(cmvm::CmContext*,int);
void FlagEntryGlobal(cmvm::CmContext*,const char*);
void FlagEntry(cmvm::CmContext*,const char*);
void FlagGet(cmvm::CmContext*,const char*);
void FlagSet(cmvm::CmContext*,const char*);
void FlagClr(cmvm::CmContext*,const char*);
void VariableEntryGlobal(cmvm::CmContext*,const char*,int);
void VariableEntry(cmvm::CmContext*,const char*,int);
void VariableGet(cmvm::CmContext*,const char*);
void VariableSet(cmvm::CmContext*,const char*,int);
void VariableAdd(cmvm::CmContext*,const char*,int);
void VariableInc(cmvm::CmContext*,const char*);
void VariableDec(cmvm::CmContext*,const char*);
void RandomGetGame(cmvm::CmContext*);
void RandomGetSystem(cmvm::CmContext*);
void SkipTrigger(cmvm::CmContext*);
void SkipEscape(cmvm::CmContext*);
void SkipEnable(cmvm::CmContext*);
void SkipDisable(cmvm::CmContext*);
void SkipIsActive(cmvm::CmContext*);
void SkipIsDisable(cmvm::CmContext*);
void FadeIn(cmvm::CmContext*,int,int,int);
void FadeOut(cmvm::CmContext*,int,int,int);
void FadeIsWait(cmvm::CmContext*);
void Talk(cmvm::CmContext*,const char*);
void TalkNoShadowFrame(cmvm::CmContext*,const char*);
void Dialog1(cmvm::CmContext*,const char*,const char*);
void Dialog2(cmvm::CmContext*,const char*,const char*,const char*);
void Dialog3(cmvm::CmContext*,const char*,const char*,const char*,const char*);
void Dialog4(cmvm::CmContext*,const char*,const char*,const char*,const char*,const char*);
void Dialog5(cmvm::CmContext*,const char*,const char*,const char*,const char*,const char*,const char*);
void Dialog6(cmvm::CmContext*,const char*,const char*,const char*,const char*,const char*,const char*,const char*);
void Dialog7(cmvm::CmContext*,const char*,const char*,const char*,const char*,const char*,const char*,const char*,const char*);
void Dialog8(cmvm::CmContext*,const char*,const char*,const char*,const char*,const char*,const char*,const char*,const char*,const char*);
void DialogYesNo(cmvm::CmContext*,const char*);
void DialogGetResult(cmvm::CmContext*);
void RouteBranchDialog(cmvm::CmContext*,const char*,const char*,const char*,const char*,int);
void ChapterGetName(cmvm::CmContext*);
void ChapterGetEncountName(cmvm::CmContext*);
void ChapterGetVersusName(cmvm::CmContext*);
void ChapterIsCID(cmvm::CmContext*,const char*);
void ChapterSetWinRuleBreakdown(cmvm::CmContext*,bool);
void ChapterSetWinRuleDestroyBoss(cmvm::CmContext*,bool);
void ChapterSetWinRuleEscape(cmvm::CmContext*,bool);
void ChapterSetWinRuleEscapeHero(cmvm::CmContext*,bool);
void ChapterSetWinRuleEnemyNumberLessThanOrEqualTo(cmvm::CmContext*,int);
void ChapterSetWinRuleLimitTurn(cmvm::CmContext*,int);
void ChapterSetWinRuleMessageIndex(cmvm::CmContext*,int);
void ChapterShowWinRuleTelopImpl(cmvm::CmContext*);
void ChapterGetWinLoseResult(cmvm::CmContext*);
void ChapterSetWin(cmvm::CmContext*);
void ChapterSetLose(cmvm::CmContext*);
void ChapterSetTemporaryCasual(cmvm::CmContext*,bool);
void ChapterSetContinueAfterGameOver(cmvm::CmContext*,bool);
void ChapterSetSkipChapterSaveCastle(cmvm::CmContext*,bool);
void ChapterSetSkipSortie(cmvm::CmContext*,bool);
void ChapterSetInvalidSortieSaveBack(cmvm::CmContext*,bool);
void ChapterSetProhibitWarp(cmvm::CmContext*,bool);
void ChapterSetHideSystemMenu(cmvm::CmContext*,bool);
void ChapterSetHideProperty(cmvm::CmContext*,bool);
void ChapterSetHideTrade(cmvm::CmContext*,bool);
void ChapterSetHideDouble(cmvm::CmContext*,bool);
void ChapterSetHideAI(cmvm::CmContext*,bool);
void ChapterSetHideHpGauge(cmvm::CmContext*,bool);
void ChapterSetExpMode(cmvm::CmContext*,int);
void ChapterSetInvalidPhoenix(cmvm::CmContext*,bool);
void ChapterSetInvalidGainDragonVein(cmvm::CmContext*,bool);
void ChapterSetInvalidGainReliance(cmvm::CmContext*,bool);
void ChapterSetInvalidTransporter(cmvm::CmContext*,bool);
void ChapterSetInvalidRecordKill(cmvm::CmContext*,bool);
void ChapterSetInvalidRecordDead(cmvm::CmContext*,bool);
void ChapterSetInvalidFixedGain(cmvm::CmContext*,bool);
void ChapterSetValiedSurrender(cmvm::CmContext*,bool);
void ChapterAppear(cmvm::CmContext*,const char*);
void ChapterIsCleared(cmvm::CmContext*,const char*);
void ChapterIsCastleOffense(cmvm::CmContext*);
void ChapterIsCastleSelfTest(cmvm::CmContext*);
void ChapterGetTrickDragon(cmvm::CmContext*);
void ChapterSetTrickDragon(cmvm::CmContext*,int);
void ChapterSetNotReturnMap(cmvm::CmContext*);
void ChapterSetEscapeEffectWarp(cmvm::CmContext*,bool);
void ChapterSetResistInterferenceRod(cmvm::CmContext*,bool);
void MessLoad(cmvm::CmContext*,const char*);
void MessFree(cmvm::CmContext*,const char*);
void MessSetArgumentByMID(cmvm::CmContext*,int,const char*);
void MessSetArgumentByValue(cmvm::CmContext*,int,int);
void PersonLoad(cmvm::CmContext*,const char*);
void PersonFree(cmvm::CmContext*,const char*);
void TerrainLoad(cmvm::CmContext*,const char*);
void TerrainLoadScript(cmvm::CmContext*,const char*,const char*);
void TerrainLoadCastle(cmvm::CmContext*);
void TerrainFree(cmvm::CmContext*);
void TerrainGetW(cmvm::CmContext*);
void TerrainGetH(cmvm::CmContext*);
void TerrainIsOutOfPlayArea(cmvm::CmContext*,int,int);
void TerrainDrawBegin(cmvm::CmContext*);
void TerrainDrawEnd(cmvm::CmContext*);
void DisposLoad(cmvm::CmContext*,const char*);
void DisposFree(cmvm::CmContext*);
void Dispos(cmvm::CmContext*,const char*,int);
void DisposIsWait(cmvm::CmContext*);
void ForceGetActive(cmvm::CmContext*);
void ForceUnitGetFirst(cmvm::CmContext*,int);
void ForceUnitGetNext(cmvm::CmContext*,int);
void ForceUnitGetCount(cmvm::CmContext*,int);
void ForceUnitGetCountArea(cmvm::CmContext*,int,int,int,int,int,bool);
void ForceUnitTransfer(cmvm::CmContext*,int,int);
void ForceUnitTransferExchange(cmvm::CmContext*,int,int);
void ForceUnitDelete(cmvm::CmContext*,int);
void ForceUnitExpulsion(cmvm::CmContext*,int);
void UnitGetByPID(cmvm::CmContext*,const char*);
void UnitGetByPIDForce(cmvm::CmContext*,const char*,int);
void UnitGetByPosition(cmvm::CmContext*,int,int);
void UnitTransferByIndex(cmvm::CmContext*,int,int);
void UnitDeleteByIndex(cmvm::CmContext*,int);
void UnitLostByIndex(cmvm::CmContext*,int);
void UnitExpulsionByIndex(cmvm::CmContext*,int);
void UnitIsAlive(cmvm::CmContext*,int);
void UnitIsDoubleParent(cmvm::CmContext*,int);
void UnitIsDoubleChild(cmvm::CmContext*,int);
void UnitSetPID(cmvm::CmContext*,int,const char*);
void UnitIsPID(cmvm::CmContext*,int,const char*);
void UnitIsPIDWithGuest(cmvm::CmContext*,int,const char*);
void UnitIsResidentFirstPID(cmvm::CmContext*,int);
void UnitIsFatherPID(cmvm::CmContext*,int,const char*);
void UnitIsMotherPID(cmvm::CmContext*,int,const char*);
void UnitSetJID(cmvm::CmContext*,int,const char*);
void UnitIsJID(cmvm::CmContext*,int,const char*);
void UnitIsHighJob(cmvm::CmContext*,int);
void UnitIsJCID(cmvm::CmContext*,int,const char*);
void UnitSetBID(cmvm::CmContext*,int,const char*);
void UnitIsBID(cmvm::CmContext*,int,const char*);
void UnitGetForce(cmvm::CmContext*,int);
void UnitGetX(cmvm::CmContext*,int);
void UnitGetY(cmvm::CmContext*,int);
void UnitSetPosition(cmvm::CmContext*,int,int,int);
void UnitSetPositionFreeSpace(cmvm::CmContext*,int,int,int);
void UnitMovePosition(cmvm::CmContext*,int,int,int,int);
void UnitMoveSlide(cmvm::CmContext*,int,int,int,int);
void UnitSetAlpha(cmvm::CmContext*,int,int);
void UnitMoveAlphaDeadOut(cmvm::CmContext*,int);
void UnitMoveAlphaWarpIn(cmvm::CmContext*,int);
void UnitMoveAlphaWarpOut(cmvm::CmContext*,int);
void UnitIsMoveWait(cmvm::CmContext*);
void UnitSetDontAttack(cmvm::CmContext*,int,const char*);
void UnitSetDontAttackForce(cmvm::CmContext*,int,int);
void UnitGetLevel(cmvm::CmContext*,int);
void UnitGetInternalLevel(cmvm::CmContext*,int);
void UnitGetHP(cmvm::CmContext*,int);
void UnitGetMHP(cmvm::CmContext*,int);
void UnitSetHP(cmvm::CmContext*,int,int);
void UnitGetCapability(cmvm::CmContext*,int,int,bool);
void UnitSetCapability(cmvm::CmContext*,int,int,int);
void UnitGetMovePower(cmvm::CmContext*,int,bool);
void UnitSetMovePower(cmvm::CmContext*,int,int);
void UnitGetWeaponLevel(cmvm::CmContext*,int,int,bool);
void UnitGetMarrigeUnit(cmvm::CmContext*,int);
void UnitGetRecordKill(cmvm::CmContext*,int);
void UnitItemIsExist(cmvm::CmContext*,int,const char*);
void UnitItemAddDirect(cmvm::CmContext*,int,const char*,bool);
void UnitItemPutOff(cmvm::CmContext*,int,const char*);
void UnitItemPutOffAll(cmvm::CmContext*,int);
void UnitItemToTransporter(cmvm::CmContext*,int);
void UnitItemDisposalFor006(cmvm::CmContext*,int);
void UnitItemEquip(cmvm::CmContext*,int);
void UnitItemEquip2(cmvm::CmContext*,int,const char*);
void UnitItemClearEquip(cmvm::CmContext*,int);
void UnitItemClearDrop(cmvm::CmContext*,int);
void UnitItemSetEndurance(cmvm::CmContext*,int,const char*,int);
void UnitItemSetInvalidRefine(cmvm::CmContext*,int,bool);
void UnitShowDanger(cmvm::CmContext*,int,bool);
void UnitShowWholeDanger(cmvm::CmContext*,bool);
void UnitSetPrivateSkill(cmvm::CmContext*,int,const char*);
void UnitClrPrivateSkill(cmvm::CmContext*,int,const char*);
void UnitTstPrivateSkill(cmvm::CmContext*,int,const char*);
void UnitCanDragonVein(cmvm::CmContext*,int);
void UnitIsEquipSkill(cmvm::CmContext*,int,const char*);
void UnitAddEquipSkill(cmvm::CmContext*,int,const char*);
void UnitDoubleOn(cmvm::CmContext*,int,int);
void UnitDoubleOff(cmvm::CmContext*,int,int,int);
void UnitBackup(cmvm::CmContext*,int);
void UnitRestore(cmvm::CmContext*,int,bool,bool);
void UnitBackupDiscard(cmvm::CmContext*,int);
void UnitHpDamage(cmvm::CmContext*,int,int);
void UnitHpHeal(cmvm::CmContext*,int,int);
void UnitIsHpEffectWait(cmvm::CmContext*);
void UnitSetEnhance(cmvm::CmContext*,int,int);
void UnitClrEnhance(cmvm::CmContext*,int,int);
void UnitTstEnhance(cmvm::CmContext*,int,int);
void UnitGetWeakness(cmvm::CmContext*,int,int);
void UnitAddWeakness(cmvm::CmContext*,int,int,int);
void UnitMergeWeakness(cmvm::CmContext*,int,int,int);
void UnitCreateClone(cmvm::CmContext*,int,int,int);
void UnitIsClone(cmvm::CmContext*,int);
void UnitSetNeverSortie(cmvm::CmContext*,int,bool);
void UnitRecreate(cmvm::CmContext*,int,const char*,int);
void UnitSetPhantom(cmvm::CmContext*,int,bool);
void UnitIsPhantom(cmvm::CmContext*,int);
void UnitTstStatus(cmvm::CmContext*,int,int,int);
void UnitSetStatus(cmvm::CmContext*,int,int,int);
void UnitClrStatus(cmvm::CmContext*,int,int,int);
void UnitIsAbleToAttack(cmvm::CmContext*,int);
void UnitIsSleep(cmvm::CmContext*,int);
void UnitSetMotion(cmvm::CmContext*,int,int);
void UnitGetRelianceLevel(cmvm::CmContext*,int,int);
void UnitSetInvalidEternal(cmvm::CmContext*,int,bool);
void UnitSetInvalidUseDoping(cmvm::CmContext*,int,bool);
void UnitSetInvalidUseClassChange(cmvm::CmContext*,int,bool);
void UnitShine(cmvm::CmContext*,int);
void UnitSetDummyIcon(cmvm::CmContext*,int);
void AiSetSequence(cmvm::CmContext*,int,int,const char*,const char*);
void AiTstFlag(cmvm::CmContext*,int,int);
void AiSetFlag(cmvm::CmContext*,int,int);
void AiClrFlag(cmvm::CmContext*,int,int);
void AiSetBattleRate(cmvm::CmContext*,int,int);
void AiSetHealRate(cmvm::CmContext*,int,int,int);
void AiGetHealRateA(cmvm::CmContext*,int);
void AiGetHealRateB(cmvm::CmContext*,int);
void AiSetActive(cmvm::CmContext*,int,int);
void AiGetActive(cmvm::CmContext*,int);
void AiGetBand(cmvm::CmContext*,int);
void AiSetMoveLimit(cmvm::CmContext*,int,int,int,int,int,int);
void AiGetDisposX(cmvm::CmContext*,int);
void AiGetDisposY(cmvm::CmContext*,int);
void AiSetDisposPosition(cmvm::CmContext*,int,int,int);
void AiGetPriority(cmvm::CmContext*,int);
void AiSetPriority(cmvm::CmContext*,int,int);
void TransporterItemIsExist(cmvm::CmContext*,const char*);
void TransporterItemPutOff(cmvm::CmContext*,const char*);
void TransporterItemSetInvalidRefine(cmvm::CmContext*,bool);
void TerrainAttributeSetTID(cmvm::CmContext*,int,int,const char*);
void TerrainAttributeIsTID(cmvm::CmContext*,int,int,const char*);
void TerrainAttributeIsTIDWithEdge(cmvm::CmContext*,int,int,const char*);
void TerrainAttributeIsFlag(cmvm::CmContext*,int,int,int);
void TerrainAttributeRemoveObstacle(cmvm::CmContext*);
void TerrainAttributeUpdatePosition(cmvm::CmContext*,int,int);
void TerrainAttributeUpdateArea(cmvm::CmContext*,int,int,int,int);
void TrickGetForce(cmvm::CmContext*);
void TrickSetForce(cmvm::CmContext*,int);
void TrickSet(cmvm::CmContext*,int,int,int,int,int);
void TrickStringSet(cmvm::CmContext*,const char*,int,int,int);
void TrickTst(cmvm::CmContext*,int,int,int,int);
void TrickTryTst(cmvm::CmContext*,int,int,int,int);
void TrickGetHp(cmvm::CmContext*,int,int,int);
void TrickSetHp(cmvm::CmContext*,int,int,int,int);
void TrickGetMaxHp(cmvm::CmContext*,int,int,int);
void TrickGetDragonAccessX(cmvm::CmContext*);
void TrickGetDragonAccessY(cmvm::CmContext*);
void TrickSetDragonFocus(cmvm::CmContext*,int,int);
void GimmickMedicineString(cmvm::CmContext*,const char*);
void GimmickWindBlow(cmvm::CmContext*,int,int,int,int,bool);
void MindGetForce(cmvm::CmContext*);
void MindGetUnit(cmvm::CmContext*);
void MindGetX(cmvm::CmContext*);
void MindGetY(cmvm::CmContext*);
void MindGetMind(cmvm::CmContext*);
void MindGetTargetUnit(cmvm::CmContext*);
void MindGetTradeUnit(cmvm::CmContext*);
void RouteGet(cmvm::CmContext*);
void RouteSet(cmvm::CmContext*,int);
void RouteIsBought(cmvm::CmContext*,int);
void ContentsGetPackage(void);
void DifficultyGet(cmvm::CmContext*);
void DifficultyIsCasual(cmvm::CmContext*);
void DifficultyIsPhoenix(cmvm::CmContext*);
void ScenarioRankGet(cmvm::CmContext*);
void TurnGet(cmvm::CmContext*);
void ItemGain(cmvm::CmContext*,int,const char*);
void ItemGainNoSound(cmvm::CmContext*,int,const char*);
void ItemGainSilent(cmvm::CmContext*,int,const char*);
void ItemReplaceForYatonokami(cmvm::CmContext*,const char*,const char*);
void ItemGainMessageOnly(cmvm::CmContext*,const char*);
void ItemGainMessageOnlyNoSound(cmvm::CmContext*,const char*);
void ItemGetKind(cmvm::CmContext*,const char*);
void ItemGetOrigin(cmvm::CmContext*,const char*);
void ItemGetRandom(cmvm::CmContext*,int,int,int);
void GoldGain(cmvm::CmContext*,int,int);
void GoldGain2(cmvm::CmContext*,int,int,const char*);
void GoldGainSilent(cmvm::CmContext*,int,int);
void GoldGet(cmvm::CmContext*);
void AccessoryGain(cmvm::CmContext*,const char*);
void AccessoryGainSilent(cmvm::CmContext*,const char*);
void CameraSetPosition(cmvm::CmContext*,int,int);
void CameraSetPositionByObject(cmvm::CmContext*,const char*);
void CameraSetDistance(cmvm::CmContext*,int);
void CameraSetDistanceFromConfig(cmvm::CmContext*);
void CameraSetDistanceFromNear(cmvm::CmContext*);
void CameraSetDistanceFromMiddle(cmvm::CmContext*);
void CameraSetDistanceFromFar(cmvm::CmContext*);
void CameraSetAngle(cmvm::CmContext*,int);
void CameraSetAngleFromConfig(cmvm::CmContext*);
void CameraSetAngleFromNear(cmvm::CmContext*);
void CameraSetAngleFromMiddle(cmvm::CmContext*);
void CameraSetAngleFromFar(cmvm::CmContext*);
void CameraSetRoll(cmvm::CmContext*,int);
void CameraWait(cmvm::CmContext*);
void CameraWaitDistance(cmvm::CmContext*);
void CameraWaitAngle(cmvm::CmContext*);
void CameraInstant(cmvm::CmContext*);
void CameraShake(cmvm::CmContext*,unsigned int,int,int,unsigned int);
void CameraShakeForCastle(cmvm::CmContext*,unsigned int,int,int,unsigned int);
void CameraStartShake(cmvm::CmContext*,unsigned int,int);
void CameraStopShake(cmvm::CmContext*,int,unsigned int);
void EffectPlay3D(cmvm::CmContext*,const char*,int,int);
void EffectPlayEternal3D(cmvm::CmContext*,const char*,int,int);
void EffectPlayUnit(cmvm::CmContext*,const char*,int);
void EffectRotate(cmvm::CmContext*,int,int);
void EffectFadeOut(cmvm::CmContext*,int,int);
void EffectDelete(cmvm::CmContext*,int);
void EffectIsPreload(cmvm::CmContext*,int);
void EffectIsPlaying(cmvm::CmContext*);
void EffectHideTrick(cmvm::CmContext*);
void EffectShowTrick(cmvm::CmContext*);
void TelopPlay(cmvm::CmContext*,const char*);
void TelopPlayDirect(cmvm::CmContext*,const char*);
void TelopIsWait(cmvm::CmContext*);
void TutorialIsEnable(cmvm::CmContext*);
void TutorialShow(cmvm::CmContext*,const char*);
void TutorialGetFlag(cmvm::CmContext*,const char*);
void TutorialSetFlag(cmvm::CmContext*,const char*);
void TutorialSetFlagAll(cmvm::CmContext*);
void TutorialDialog(cmvm::CmContext*,const char*);
void TutorialDialogMustShow(cmvm::CmContext*,const char*);
void TutorialIsAbleToAttack(cmvm::CmContext*);
void TutorialIsAbleToTalkForPickEvent(cmvm::CmContext*);
void MapSuspend(cmvm::CmContext*);
void MapResume(cmvm::CmContext*);
void MapImageUpdate(cmvm::CmContext*);
void MoviePlayImpl(cmvm::CmContext*,const char*,bool);
void MovieStop(cmvm::CmContext*);
void MovieIsExist(cmvm::CmContext*);
void MovieIsPaused(cmvm::CmContext*);
void MovieIsSkipped(cmvm::CmContext*);
void MovieEnablePauseAtEnd(cmvm::CmContext*);
void MovieDisablePauseAtEnd(cmvm::CmContext*);
void Battle(cmvm::CmContext*,int,int,int,int,const int*);
void JoinGuest(cmvm::CmContext*,const char*,bool);
void CardEntry(cmvm::CmContext*,const char*);
void CardIsExist(cmvm::CmContext*,const char*);
void BGMPlay(cmvm::CmContext*,const char*,int);
void BGMStop(cmvm::CmContext*,int);
void RBGMPlay(cmvm::CmContext*,const char*,int);
void RBGMStop(cmvm::CmContext*,int);
void RBGMEffect(cmvm::CmContext*,int);
void BGMVolume(cmvm::CmContext*,int,int);
void EnableBGMCommandPG(cmvm::CmContext*);
void DisableBGMCommandPG(cmvm::CmContext*);
void BMapBGMChnageFlagOn(cmvm::CmContext*);
void BMapBGMResume(cmvm::CmContext*,int);
void SEPlay(cmvm::CmContext*,const char*);
void SEPlay3D(cmvm::CmContext*,const char*,int,int);
void LSEPlay(cmvm::CmContext*,const char*,int);
void LSEStop(cmvm::CmContext*,const char*,int);
void LSEVolume(cmvm::CmContext*,const char*,int,int);
void Voice(cmvm::CmContext*,const char*);
void EnvSEOff(cmvm::CmContext*,int);
void EnvSEOn(cmvm::CmContext*,int);
void VoiceArchiveLoad(cmvm::CmContext*,const char*);
void VoiceArchiveFree(cmvm::CmContext*,const char*);
void MiracleTelop(cmvm::CmContext*);
void MiracleShoot(cmvm::CmContext*,int,int,const char*);
void MiracleShootXY(cmvm::CmContext*,int,int,int,int);
void MiracleGetShootX(cmvm::CmContext*,const char*);
void MiracleGetShootY(cmvm::CmContext*,const char*);
void GMapMove(cmvm::CmContext*,const char*,const char*,unsigned int);
void FieldObjectPlayState(cmvm::CmContext*,const char*,int);
void FieldObjectSetState(cmvm::CmContext*,const char*,int);
void FieldObjectSetVisible(cmvm::CmContext*,const char*,bool);
void FieldObjectSetEscape(cmvm::CmContext*,const char*,bool);
void FieldObjectCreate(cmvm::CmContext*,const char*);
void FieldObjectDelete(cmvm::CmContext*,const char*);
void FieldObjectMove(cmvm::CmContext*,const char*,int,int,const char*);
void FieldObjectMoveEx(cmvm::CmContext*,const char*,int,int,int,const char*);
void FieldObjectWarp(cmvm::CmContext*,const char*,const char*);
void FieldObjectFadeOut(cmvm::CmContext*,const char*,int);
void FieldObjectPlayAnime(cmvm::CmContext*,const char*,const char*);
void FieldObjectPlayEffect(cmvm::CmContext*,const char*,const char*,const char*);
void UnitRescue(cmvm::CmContext*,int);
void UnitRescueAll(cmvm::CmContext*);
void LilithDie(cmvm::CmContext*);
void EpithetUnlock(cmvm::CmContext*,int);
void AnnaMessageSet(cmvm::CmContext*,const char*);
void AnnaMessageClr(cmvm::CmContext*);
void BandOpen(cmvm::CmContext*);
void BandClose(cmvm::CmContext*);
void CrossFade(cmvm::CmContext*,int);
void ContentsGetFlag(cmvm::CmContext*,int);
void ContentsSetFlag(cmvm::CmContext*,int);
void ContentsClrFlag(cmvm::CmContext*,int);
void ContentsGetIndex(cmvm::CmContext*);
void ContentsGetElapse(cmvm::CmContext*,int);
void ContentsUpdateTime(cmvm::CmContext*,int);
void ComebackCastle(cmvm::CmContext*);
void AmiiboUpdate(cmvm::CmContext*,int);
}

extern ProcInst *g_ProcRoots[];

namespace anonymous_namespace {
struct ProcRouteBranch : ProcInst {
    TexFile tex;
    int type;
    int unk3C;
    ProcRouteBranch();
    virtual ~ProcRouteBranch();
    virtual void Persistent(void);
};

inline ProcRouteBranch::ProcRouteBranch() : tex(), type(0), unk3C(0) {
    tex.ReadAsync("ui/TitleLogo.bch.lz", 2);
}

static ProcInst* s_routeBranchProc = 0;

void RouteBranchBegin(cmvm::CmContext*) {
    if (s_routeBranchProc == 0) {
        ProcRouteBranch* proc = new (std::nothrow) ProcRouteBranch;
        s_routeBranchProc = proc->Create("ProcRouteBranch", false, g_ProcRoots[1]);
    }
}

void RouteBranchEnd(cmvm::CmContext*) {
    if (s_routeBranchProc) {
        s_routeBranchProc->Delete();
        s_routeBranchProc = 0;
    }
}
}

#define REGISTER_COMMAND(name, func) \
    { static cmvm::CmCFunction command(name, (void*)func, 1); }

namespace anonymous_namespace {
void GimmickMedicine(cmvm::CmContext *, int x, int y);
}

void event::InitializeCommand(void) {
    using namespace anonymous_namespace;
    REGISTER_COMMAND("ev::Warning", Warning)
    REGISTER_COMMAND("ev::ArgsGetInt", ArgsGetInt)
    REGISTER_COMMAND("ev::ArgsGetString", ArgsGetString)
    REGISTER_COMMAND("ev::TimeGetSpeed", TimeGetSpeed)
    REGISTER_COMMAND("ev::TimeGetConfigSpeed", TimeGetConfigSpeed)
    REGISTER_COMMAND("ev::TimeMSecToFrame", TimeMSecToFrame)
    REGISTER_COMMAND("ev::TimeFrameToMSec", TimeFrameToMSec)
    REGISTER_COMMAND("ev::FlagEntryGlobal", FlagEntryGlobal)
    REGISTER_COMMAND("ev::FlagEntry", FlagEntry)
    REGISTER_COMMAND("ev::FlagGet", FlagGet)
    REGISTER_COMMAND("ev::FlagSet", FlagSet)
    REGISTER_COMMAND("ev::FlagClr", FlagClr)
    REGISTER_COMMAND("ev::VariableEntryGlobal", VariableEntryGlobal)
    REGISTER_COMMAND("ev::VariableEntry", VariableEntry)
    REGISTER_COMMAND("ev::VariableGet", VariableGet)
    REGISTER_COMMAND("ev::VariableSet", VariableSet)
    REGISTER_COMMAND("ev::VariableAdd", VariableAdd)
    REGISTER_COMMAND("ev::VariableInc", VariableInc)
    REGISTER_COMMAND("ev::VariableDec", VariableDec)
    REGISTER_COMMAND("ev::RandomGetGame", RandomGetGame)
    REGISTER_COMMAND("ev::RandomGetSystem", RandomGetSystem)
    REGISTER_COMMAND("ev::SkipTrigger", SkipTrigger)
    REGISTER_COMMAND("ev::SkipEscape", SkipEscape)
    REGISTER_COMMAND("ev::SkipEnable", SkipEnable)
    REGISTER_COMMAND("ev::SkipDisable", SkipDisable)
    REGISTER_COMMAND("ev::SkipIsActive", SkipIsActive)
    REGISTER_COMMAND("ev::SkipIsDisable", SkipIsDisable)
    REGISTER_COMMAND("ev::FadeIn", FadeIn)
    REGISTER_COMMAND("ev::FadeOut", FadeOut)
    REGISTER_COMMAND("ev::FadeIsWait", FadeIsWait)
    REGISTER_COMMAND("ev::Talk", Talk)
    REGISTER_COMMAND("ev::TalkNoShadowFrame", TalkNoShadowFrame)
    REGISTER_COMMAND("ev::Dialog1", Dialog1)
    REGISTER_COMMAND("ev::Dialog2", Dialog2)
    REGISTER_COMMAND("ev::Dialog3", Dialog3)
    REGISTER_COMMAND("ev::Dialog4", Dialog4)
    REGISTER_COMMAND("ev::Dialog5", Dialog5)
    REGISTER_COMMAND("ev::Dialog6", Dialog6)
    REGISTER_COMMAND("ev::Dialog7", Dialog7)
    REGISTER_COMMAND("ev::Dialog8", Dialog8)
    REGISTER_COMMAND("ev::DialogYesNo", DialogYesNo)
    REGISTER_COMMAND("ev::DialogGetResult", DialogGetResult)
    REGISTER_COMMAND("ev::RouteBranchDialog", RouteBranchDialog)
    REGISTER_COMMAND("ev::RouteBranchBegin", RouteBranchBegin)
    REGISTER_COMMAND("ev::RouteBranchEnd", RouteBranchEnd)
    REGISTER_COMMAND("ev::ChapterGetName", ChapterGetName)
    REGISTER_COMMAND("ev::ChapterGetEncountName", ChapterGetEncountName)
    REGISTER_COMMAND("ev::ChapterGetVersusName", ChapterGetVersusName)
    REGISTER_COMMAND("ev::ChapterIsCID", ChapterIsCID)
    REGISTER_COMMAND("ev::ChapterSetWinRuleBreakdown", ChapterSetWinRuleBreakdown)
    REGISTER_COMMAND("ev::ChapterSetWinRuleDestroyBoss", ChapterSetWinRuleDestroyBoss)
    REGISTER_COMMAND("ev::ChapterSetWinRuleEscape", ChapterSetWinRuleEscape)
    REGISTER_COMMAND("ev::ChapterSetWinRuleEscapeHero", ChapterSetWinRuleEscapeHero)
    REGISTER_COMMAND("ev::ChapterSetWinRuleEnemyNumberLessThanOrEqualTo", ChapterSetWinRuleEnemyNumberLessThanOrEqualTo)
    REGISTER_COMMAND("ev::ChapterSetWinRuleLimitTurn", ChapterSetWinRuleLimitTurn)
    REGISTER_COMMAND("ev::ChapterSetWinRuleMessageIndex", ChapterSetWinRuleMessageIndex)
    REGISTER_COMMAND("ev::ChapterShowWinRuleTelopImpl", ChapterShowWinRuleTelopImpl)
    REGISTER_COMMAND("ev::ChapterGetWinLoseResult", ChapterGetWinLoseResult)
    REGISTER_COMMAND("ev::ChapterSetWin", ChapterSetWin)
    REGISTER_COMMAND("ev::ChapterSetLose", ChapterSetLose)
    REGISTER_COMMAND("ev::ChapterSetTemporaryCasual", ChapterSetTemporaryCasual)
    REGISTER_COMMAND("ev::ChapterSetContinueAfterGameOver", ChapterSetContinueAfterGameOver)
    REGISTER_COMMAND("ev::ChapterSetSkipChapterSaveCastle", ChapterSetSkipChapterSaveCastle)
    REGISTER_COMMAND("ev::ChapterSetSkipSortie", ChapterSetSkipSortie)
    REGISTER_COMMAND("ev::ChapterSetInvalidSortieSaveBack", ChapterSetInvalidSortieSaveBack)
    REGISTER_COMMAND("ev::ChapterSetProhibitWarp", ChapterSetProhibitWarp)
    REGISTER_COMMAND("ev::ChapterSetHideSystemMenu", ChapterSetHideSystemMenu)
    REGISTER_COMMAND("ev::ChapterSetHideProperty", ChapterSetHideProperty)
    REGISTER_COMMAND("ev::ChapterSetHideTrade", ChapterSetHideTrade)
    REGISTER_COMMAND("ev::ChapterSetHideDouble", ChapterSetHideDouble)
    REGISTER_COMMAND("ev::ChapterSetHideAI", ChapterSetHideAI)
    REGISTER_COMMAND("ev::ChapterSetHideHpGauge", ChapterSetHideHpGauge)
    REGISTER_COMMAND("ev::ChapterSetExpMode", ChapterSetExpMode)
    REGISTER_COMMAND("ev::ChapterSetInvalidPhoenix", ChapterSetInvalidPhoenix)
    REGISTER_COMMAND("ev::ChapterSetInvalidGainDragonVein", ChapterSetInvalidGainDragonVein)
    REGISTER_COMMAND("ev::ChapterSetInvalidGainReliance", ChapterSetInvalidGainReliance)
    REGISTER_COMMAND("ev::ChapterSetInvalidTransporter", ChapterSetInvalidTransporter)
    REGISTER_COMMAND("ev::ChapterSetInvalidRecordKill", ChapterSetInvalidRecordKill)
    REGISTER_COMMAND("ev::ChapterSetInvalidRecordDead", ChapterSetInvalidRecordDead)
    REGISTER_COMMAND("ev::ChapterSetInvalidFixedGain", ChapterSetInvalidFixedGain)
    REGISTER_COMMAND("ev::ChapterSetValiedSurrender", ChapterSetValiedSurrender)
    REGISTER_COMMAND("ev::ChapterAppear", ChapterAppear)
    REGISTER_COMMAND("ev::ChapterIsCleared", ChapterIsCleared)
    REGISTER_COMMAND("ev::ChapterIsCastleOffense", ChapterIsCastleOffense)
    REGISTER_COMMAND("ev::ChapterIsCastleSelfTest", ChapterIsCastleSelfTest)
    REGISTER_COMMAND("ev::ChapterGetTrickDragon", ChapterGetTrickDragon)
    REGISTER_COMMAND("ev::ChapterSetTrickDragon", ChapterSetTrickDragon)
    REGISTER_COMMAND("ev::ChapterSetNotReturnMap", ChapterSetNotReturnMap)
    REGISTER_COMMAND("ev::ChapterSetEscapeEffectWarp", ChapterSetEscapeEffectWarp)
    REGISTER_COMMAND("ev::ChapterSetResistInterferenceRod", ChapterSetResistInterferenceRod)
    REGISTER_COMMAND("ev::MessLoad", MessLoad)
    REGISTER_COMMAND("ev::MessFree", MessFree)
    REGISTER_COMMAND("ev::MessSetArgumentByMID", MessSetArgumentByMID)
    REGISTER_COMMAND("ev::MessSetArgumentByValue", MessSetArgumentByValue)
    REGISTER_COMMAND("ev::PersonLoad", PersonLoad)
    REGISTER_COMMAND("ev::PersonFree", PersonFree)
    REGISTER_COMMAND("ev::TerrainLoad", TerrainLoad)
    REGISTER_COMMAND("ev::TerrainLoadScript", TerrainLoadScript)
    REGISTER_COMMAND("ev::TerrainLoadCastle", TerrainLoadCastle)
    REGISTER_COMMAND("ev::TerrainFree", TerrainFree)
    REGISTER_COMMAND("ev::TerrainGetW", TerrainGetW)
    REGISTER_COMMAND("ev::TerrainGetH", TerrainGetH)
    REGISTER_COMMAND("ev::TerrainIsOutOfPlayArea", TerrainIsOutOfPlayArea)
    REGISTER_COMMAND("ev::TerrainDrawBegin", TerrainDrawBegin)
    REGISTER_COMMAND("ev::TerrainDrawEnd", TerrainDrawEnd)
    REGISTER_COMMAND("ev::DisposLoad", DisposLoad)
    REGISTER_COMMAND("ev::DisposFree", DisposFree)
    REGISTER_COMMAND("ev::Dispos", Dispos)
    REGISTER_COMMAND("ev::DisposIsWait", DisposIsWait)
    REGISTER_COMMAND("ev::ForceGetActive", ForceGetActive)
    REGISTER_COMMAND("ev::ForceUnitGetFirst", ForceUnitGetFirst)
    REGISTER_COMMAND("ev::ForceUnitGetNext", ForceUnitGetNext)
    REGISTER_COMMAND("ev::ForceUnitGetCount", ForceUnitGetCount)
    REGISTER_COMMAND("ev::ForceUnitGetCountArea", ForceUnitGetCountArea)
    REGISTER_COMMAND("ev::ForceUnitTransfer", ForceUnitTransfer)
    REGISTER_COMMAND("ev::ForceUnitTransferExchange", ForceUnitTransferExchange)
    REGISTER_COMMAND("ev::ForceUnitDelete", ForceUnitDelete)
    REGISTER_COMMAND("ev::ForceUnitExpulsion", ForceUnitExpulsion)
    REGISTER_COMMAND("ev::UnitGetByPID", UnitGetByPID)
    REGISTER_COMMAND("ev::UnitGetByPIDForce", UnitGetByPIDForce)
    REGISTER_COMMAND("ev::UnitGetByPosition", UnitGetByPosition)
    REGISTER_COMMAND("ev::UnitTransferByIndex", UnitTransferByIndex)
    REGISTER_COMMAND("ev::UnitDeleteByIndex", UnitDeleteByIndex)
    REGISTER_COMMAND("ev::UnitLostByIndex", UnitLostByIndex)
    REGISTER_COMMAND("ev::UnitExpulsionByIndex", UnitExpulsionByIndex)
    REGISTER_COMMAND("ev::UnitIsAlive", UnitIsAlive)
    REGISTER_COMMAND("ev::UnitIsDoubleParent", UnitIsDoubleParent)
    REGISTER_COMMAND("ev::UnitIsDoubleChild", UnitIsDoubleChild)
    REGISTER_COMMAND("ev::UnitSetPID", UnitSetPID)
    REGISTER_COMMAND("ev::UnitIsPID", UnitIsPID)
    REGISTER_COMMAND("ev::UnitIsPIDWithGuest", UnitIsPIDWithGuest)
    REGISTER_COMMAND("ev::UnitIsResidentFirstPID", UnitIsResidentFirstPID)
    REGISTER_COMMAND("ev::UnitIsFatherPID", UnitIsFatherPID)
    REGISTER_COMMAND("ev::UnitIsMotherPID", UnitIsMotherPID)
    REGISTER_COMMAND("ev::UnitSetJID", UnitSetJID)
    REGISTER_COMMAND("ev::UnitIsJID", UnitIsJID)
    REGISTER_COMMAND("ev::UnitIsHighJob", UnitIsHighJob)
    REGISTER_COMMAND("ev::UnitIsJCID", UnitIsJCID)
    REGISTER_COMMAND("ev::UnitSetBID", UnitSetBID)
    REGISTER_COMMAND("ev::UnitIsBID", UnitIsBID)
    REGISTER_COMMAND("ev::UnitGetForce", UnitGetForce)
    REGISTER_COMMAND("ev::UnitGetX", UnitGetX)
    REGISTER_COMMAND("ev::UnitGetY", UnitGetY)
    REGISTER_COMMAND("ev::UnitSetPosition", UnitSetPosition)
    REGISTER_COMMAND("ev::UnitSetPositionFreeSpace", UnitSetPositionFreeSpace)
    REGISTER_COMMAND("ev::UnitMovePosition", UnitMovePosition)
    REGISTER_COMMAND("ev::UnitMoveSlide", UnitMoveSlide)
    REGISTER_COMMAND("ev::UnitSetAlpha", UnitSetAlpha)
    REGISTER_COMMAND("ev::UnitMoveAlphaDeadOut", UnitMoveAlphaDeadOut)
    REGISTER_COMMAND("ev::UnitMoveAlphaWarpIn", UnitMoveAlphaWarpIn)
    REGISTER_COMMAND("ev::UnitMoveAlphaWarpOut", UnitMoveAlphaWarpOut)
    REGISTER_COMMAND("ev::UnitIsMoveWait", UnitIsMoveWait)
    REGISTER_COMMAND("ev::UnitSetDontAttack", UnitSetDontAttack)
    REGISTER_COMMAND("ev::UnitSetDontAttackForce", UnitSetDontAttackForce)
    REGISTER_COMMAND("ev::UnitGetLevel", UnitGetLevel)
    REGISTER_COMMAND("ev::UnitGetInternalLevel", UnitGetInternalLevel)
    REGISTER_COMMAND("ev::UnitGetHP", UnitGetHP)
    REGISTER_COMMAND("ev::UnitGetMHP", UnitGetMHP)
    REGISTER_COMMAND("ev::UnitSetHP", UnitSetHP)
    REGISTER_COMMAND("ev::UnitGetCapability", UnitGetCapability)
    REGISTER_COMMAND("ev::UnitSetCapability", UnitSetCapability)
    REGISTER_COMMAND("ev::UnitGetMovePower", UnitGetMovePower)
    REGISTER_COMMAND("ev::UnitSetMovePower", UnitSetMovePower)
    REGISTER_COMMAND("ev::UnitGetWeaponLevel", UnitGetWeaponLevel)
    REGISTER_COMMAND("ev::UnitGetMarrigeUnit", UnitGetMarrigeUnit)
    REGISTER_COMMAND("ev::UnitGetRecordKill", UnitGetRecordKill)
    REGISTER_COMMAND("ev::UnitItemIsExist", UnitItemIsExist)
    REGISTER_COMMAND("ev::UnitItemAddDirect", UnitItemAddDirect)
    REGISTER_COMMAND("ev::UnitItemPutOff", UnitItemPutOff)
    REGISTER_COMMAND("ev::UnitItemPutOffAll", UnitItemPutOffAll)
    REGISTER_COMMAND("ev::UnitItemToTransporter", UnitItemToTransporter)
    REGISTER_COMMAND("ev::UnitItemDisposalFor006", UnitItemDisposalFor006)
    REGISTER_COMMAND("ev::UnitItemEquip", UnitItemEquip)
    REGISTER_COMMAND("ev::UnitItemEquip2", UnitItemEquip2)
    REGISTER_COMMAND("ev::UnitItemClearEquip", UnitItemClearEquip)
    REGISTER_COMMAND("ev::UnitItemClearDrop", UnitItemClearDrop)
    REGISTER_COMMAND("ev::UnitItemSetEndurance", UnitItemSetEndurance)
    REGISTER_COMMAND("ev::UnitItemSetInvalidRefine", UnitItemSetInvalidRefine)
    REGISTER_COMMAND("ev::UnitShowDanger", UnitShowDanger)
    REGISTER_COMMAND("ev::UnitShowWholeDanger", UnitShowWholeDanger)
    REGISTER_COMMAND("ev::UnitSetPrivateSkill", UnitSetPrivateSkill)
    REGISTER_COMMAND("ev::UnitClrPrivateSkill", UnitClrPrivateSkill)
    REGISTER_COMMAND("ev::UnitTstPrivateSkill", UnitTstPrivateSkill)
    REGISTER_COMMAND("ev::UnitCanDragonVein", UnitCanDragonVein)
    REGISTER_COMMAND("ev::UnitIsEquipSkill", UnitIsEquipSkill)
    REGISTER_COMMAND("ev::UnitAddEquipSkill", UnitAddEquipSkill)
    REGISTER_COMMAND("ev::UnitDoubleOn", UnitDoubleOn)
    REGISTER_COMMAND("ev::UnitDoubleOff", UnitDoubleOff)
    REGISTER_COMMAND("ev::UnitBackup", UnitBackup)
    REGISTER_COMMAND("ev::UnitRestore", UnitRestore)
    REGISTER_COMMAND("ev::UnitBackupDiscard", UnitBackupDiscard)
    REGISTER_COMMAND("ev::UnitHpDamage", UnitHpDamage)
    REGISTER_COMMAND("ev::UnitHpHeal", UnitHpHeal)
    REGISTER_COMMAND("ev::UnitIsHpEffectWait", UnitIsHpEffectWait)
    REGISTER_COMMAND("ev::UnitSetEnhance", UnitSetEnhance)
    REGISTER_COMMAND("ev::UnitClrEnhance", UnitClrEnhance)
    REGISTER_COMMAND("ev::UnitTstEnhance", UnitTstEnhance)
    REGISTER_COMMAND("ev::UnitGetWeakness", UnitGetWeakness)
    REGISTER_COMMAND("ev::UnitAddWeakness", UnitAddWeakness)
    REGISTER_COMMAND("ev::UnitMergeWeakness", UnitMergeWeakness)
    REGISTER_COMMAND("ev::UnitCreateClone", UnitCreateClone)
    REGISTER_COMMAND("ev::UnitIsClone", UnitIsClone)
    REGISTER_COMMAND("ev::UnitSetNeverSortie", UnitSetNeverSortie)
    REGISTER_COMMAND("ev::UnitRecreate", UnitRecreate)
    REGISTER_COMMAND("ev::UnitSetPhantom", UnitSetPhantom)
    REGISTER_COMMAND("ev::UnitIsPhantom", UnitIsPhantom)
    REGISTER_COMMAND("ev::UnitTstStatus", UnitTstStatus)
    REGISTER_COMMAND("ev::UnitSetStatus", UnitSetStatus)
    REGISTER_COMMAND("ev::UnitClrStatus", UnitClrStatus)
    REGISTER_COMMAND("ev::UnitIsAbleToAttack", UnitIsAbleToAttack)
    REGISTER_COMMAND("ev::UnitIsSleep", UnitIsSleep)
    REGISTER_COMMAND("ev::UnitSetMotion", UnitSetMotion)
    REGISTER_COMMAND("ev::UnitGetRelianceLevel", UnitGetRelianceLevel)
    REGISTER_COMMAND("ev::UnitSetInvalidEternal", UnitSetInvalidEternal)
    REGISTER_COMMAND("ev::UnitSetInvalidUseDoping", UnitSetInvalidUseDoping)
    REGISTER_COMMAND("ev::UnitSetInvalidUseClassChange", UnitSetInvalidUseClassChange)
    REGISTER_COMMAND("ev::UnitShine", UnitShine)
    REGISTER_COMMAND("ev::UnitSetDummyIcon", UnitSetDummyIcon)
    REGISTER_COMMAND("ev::AiSetSequence", AiSetSequence)
    REGISTER_COMMAND("ev::AiTstFlag", AiTstFlag)
    REGISTER_COMMAND("ev::AiSetFlag", AiSetFlag)
    REGISTER_COMMAND("ev::AiClrFlag", AiClrFlag)
    REGISTER_COMMAND("ev::AiSetBattleRate", AiSetBattleRate)
    REGISTER_COMMAND("ev::AiSetHealRate", AiSetHealRate)
    REGISTER_COMMAND("ev::AiGetHealRateA", AiGetHealRateA)
    REGISTER_COMMAND("ev::AiGetHealRateB", AiGetHealRateB)
    REGISTER_COMMAND("ev::AiSetActive", AiSetActive)
    REGISTER_COMMAND("ev::AiGetActive", AiGetActive)
    REGISTER_COMMAND("ev::AiGetBand", AiGetBand)
    REGISTER_COMMAND("ev::AiSetMoveLimit", AiSetMoveLimit)
    REGISTER_COMMAND("ev::AiGetDisposX", AiGetDisposX)
    REGISTER_COMMAND("ev::AiGetDisposY", AiGetDisposY)
    REGISTER_COMMAND("ev::AiSetDisposPosition", AiSetDisposPosition)
    REGISTER_COMMAND("ev::AiGetPriority", AiGetPriority)
    REGISTER_COMMAND("ev::AiSetPriority", AiSetPriority)
    REGISTER_COMMAND("ev::TransporterItemIsExist", TransporterItemIsExist)
    REGISTER_COMMAND("ev::TransporterItemPutOff", TransporterItemPutOff)
    REGISTER_COMMAND("ev::TransporterItemSetInvalidRefine", TransporterItemSetInvalidRefine)
    REGISTER_COMMAND("ev::TerrainAttributeSetTID", TerrainAttributeSetTID)
    REGISTER_COMMAND("ev::TerrainAttributeIsTID", TerrainAttributeIsTID)
    REGISTER_COMMAND("ev::TerrainAttributeIsTIDWithEdge", TerrainAttributeIsTIDWithEdge)
    REGISTER_COMMAND("ev::TerrainAttributeIsFlag", TerrainAttributeIsFlag)
    REGISTER_COMMAND("ev::TerrainAttributeRemoveObstacle", TerrainAttributeRemoveObstacle)
    REGISTER_COMMAND("ev::TerrainAttributeUpdatePosition", TerrainAttributeUpdatePosition)
    REGISTER_COMMAND("ev::TerrainAttributeUpdateArea", TerrainAttributeUpdateArea)
    REGISTER_COMMAND("ev::TrickGetForce", TrickGetForce)
    REGISTER_COMMAND("ev::TrickSetForce", TrickSetForce)
    REGISTER_COMMAND("ev::TrickSet", TrickSet)
    REGISTER_COMMAND("ev::TrickStringSet", TrickStringSet)
    REGISTER_COMMAND("ev::TrickTst", TrickTst)
    REGISTER_COMMAND("ev::TrickTryTst", TrickTryTst)
    REGISTER_COMMAND("ev::TrickGetHp", TrickGetHp)
    REGISTER_COMMAND("ev::TrickSetHp", TrickSetHp)
    REGISTER_COMMAND("ev::TrickGetMaxHp", TrickGetMaxHp)
    REGISTER_COMMAND("ev::TrickGetDragonAccessX", TrickGetDragonAccessX)
    REGISTER_COMMAND("ev::TrickGetDragonAccessY", TrickGetDragonAccessY)
    REGISTER_COMMAND("ev::TrickSetDragonFocus", TrickSetDragonFocus)
    REGISTER_COMMAND("ev::GimmickMedicine", GimmickMedicine)
    REGISTER_COMMAND("ev::GimmickMedicineString", GimmickMedicineString)
    REGISTER_COMMAND("ev::GimmickWindBlow", GimmickWindBlow)
    REGISTER_COMMAND("ev::MindGetForce", MindGetForce)
    REGISTER_COMMAND("ev::MindGetUnit", MindGetUnit)
    REGISTER_COMMAND("ev::MindGetX", MindGetX)
    REGISTER_COMMAND("ev::MindGetY", MindGetY)
    REGISTER_COMMAND("ev::MindGetMind", MindGetMind)
    REGISTER_COMMAND("ev::MindGetTargetUnit", MindGetTargetUnit)
    REGISTER_COMMAND("ev::MindGetTradeUnit", MindGetTradeUnit)
    REGISTER_COMMAND("ev::RouteGet", RouteGet)
    REGISTER_COMMAND("ev::RouteSet", RouteSet)
    REGISTER_COMMAND("ev::RouteIsBought", RouteIsBought)
    REGISTER_COMMAND("ev::ContentsGetPackage", ContentsGetPackage)
    REGISTER_COMMAND("ev::DifficultyGet", DifficultyGet)
    REGISTER_COMMAND("ev::DifficultyIsCasual", DifficultyIsCasual)
    REGISTER_COMMAND("ev::DifficultyIsPhoenix", DifficultyIsPhoenix)
    REGISTER_COMMAND("ev::ScenarioRankGet", ScenarioRankGet)
    REGISTER_COMMAND("ev::TurnGet", TurnGet)
    REGISTER_COMMAND("ev::ItemGain", ItemGain)
    REGISTER_COMMAND("ev::ItemGainNoSound", ItemGainNoSound)
    REGISTER_COMMAND("ev::ItemGainSilent", ItemGainSilent)
    REGISTER_COMMAND("ev::ItemReplaceForYatonokami", ItemReplaceForYatonokami)
    REGISTER_COMMAND("ev::ItemGainMessageOnly", ItemGainMessageOnly)
    REGISTER_COMMAND("ev::ItemGainMessageOnlyNoSound", ItemGainMessageOnlyNoSound)
    REGISTER_COMMAND("ev::ItemGetKind", ItemGetKind)
    REGISTER_COMMAND("ev::ItemGetOrigin", ItemGetOrigin)
    REGISTER_COMMAND("ev::ItemGetRandom", ItemGetRandom)
    REGISTER_COMMAND("ev::GoldGain", GoldGain)
    REGISTER_COMMAND("ev::GoldGain2", GoldGain2)
    REGISTER_COMMAND("ev::GoldGainSilent", GoldGainSilent)
    REGISTER_COMMAND("ev::GoldGet", GoldGet)
    REGISTER_COMMAND("ev::AccessoryGain", AccessoryGain)
    REGISTER_COMMAND("ev::AccessoryGainSilent", AccessoryGainSilent)
    REGISTER_COMMAND("ev::CameraSetPosition", CameraSetPosition)
    REGISTER_COMMAND("ev::CameraSetPositionByObject", CameraSetPositionByObject)
    REGISTER_COMMAND("ev::CameraSetDistance", CameraSetDistance)
    REGISTER_COMMAND("ev::CameraSetDistanceFromConfig", CameraSetDistanceFromConfig)
    REGISTER_COMMAND("ev::CameraSetDistanceFromNear", CameraSetDistanceFromNear)
    REGISTER_COMMAND("ev::CameraSetDistanceFromMiddle", CameraSetDistanceFromMiddle)
    REGISTER_COMMAND("ev::CameraSetDistanceFromFar", CameraSetDistanceFromFar)
    REGISTER_COMMAND("ev::CameraSetAngle", CameraSetAngle)
    REGISTER_COMMAND("ev::CameraSetAngleFromConfig", CameraSetAngleFromConfig)
    REGISTER_COMMAND("ev::CameraSetAngleFromNear", CameraSetAngleFromNear)
    REGISTER_COMMAND("ev::CameraSetAngleFromMiddle", CameraSetAngleFromMiddle)
    REGISTER_COMMAND("ev::CameraSetAngleFromFar", CameraSetAngleFromFar)
    REGISTER_COMMAND("ev::CameraSetRoll", CameraSetRoll)
    REGISTER_COMMAND("ev::CameraWait", CameraWait)
    REGISTER_COMMAND("ev::CameraWaitDistance", CameraWaitDistance)
    REGISTER_COMMAND("ev::CameraWaitAngle", CameraWaitAngle)
    REGISTER_COMMAND("ev::CameraInstant", CameraInstant)
    REGISTER_COMMAND("ev::CameraShake", CameraShake)
    REGISTER_COMMAND("ev::CameraShakeForCastle", CameraShakeForCastle)
    REGISTER_COMMAND("ev::CameraStartShake", CameraStartShake)
    REGISTER_COMMAND("ev::CameraStopShake", CameraStopShake)
    REGISTER_COMMAND("ev::EffectPlay3D", EffectPlay3D)
    REGISTER_COMMAND("ev::EffectPlayEternal3D", EffectPlayEternal3D)
    REGISTER_COMMAND("ev::EffectPlayUnit", EffectPlayUnit)
    REGISTER_COMMAND("ev::EffectRotate", EffectRotate)
    REGISTER_COMMAND("ev::EffectFadeOut", EffectFadeOut)
    REGISTER_COMMAND("ev::EffectDelete", EffectDelete)
    REGISTER_COMMAND("ev::EffectIsPreload", EffectIsPreload)
    REGISTER_COMMAND("ev::EffectIsPlaying", EffectIsPlaying)
    REGISTER_COMMAND("ev::EffectHideTrick", EffectHideTrick)
    REGISTER_COMMAND("ev::EffectShowTrick", EffectShowTrick)
    REGISTER_COMMAND("ev::TelopPlay", TelopPlay)
    REGISTER_COMMAND("ev::TelopPlayDirect", TelopPlayDirect)
    REGISTER_COMMAND("ev::TelopIsWait", TelopIsWait)
    REGISTER_COMMAND("ev::TutorialIsEnable", TutorialIsEnable)
    REGISTER_COMMAND("ev::TutorialShow", TutorialShow)
    REGISTER_COMMAND("ev::TutorialGetFlag", TutorialGetFlag)
    REGISTER_COMMAND("ev::TutorialSetFlag", TutorialSetFlag)
    REGISTER_COMMAND("ev::TutorialSetFlagAll", TutorialSetFlagAll)
    REGISTER_COMMAND("ev::TutorialDialog", TutorialDialog)
    REGISTER_COMMAND("ev::TutorialDialogMustShow", TutorialDialogMustShow)
    REGISTER_COMMAND("ev::TutorialIsAbleToAttack", TutorialIsAbleToAttack)
    REGISTER_COMMAND("ev::TutorialIsAbleToTalkForPickEvent", TutorialIsAbleToTalkForPickEvent)
    REGISTER_COMMAND("ev::MapSuspend", MapSuspend)
    REGISTER_COMMAND("ev::MapResume", MapResume)
    REGISTER_COMMAND("ev::MapImageUpdate", MapImageUpdate)
    REGISTER_COMMAND("ev::MoviePlayImpl", MoviePlayImpl)
    REGISTER_COMMAND("ev::MovieStop", MovieStop)
    REGISTER_COMMAND("ev::MovieIsExist", MovieIsExist)
    REGISTER_COMMAND("ev::MovieIsPaused", MovieIsPaused)
    REGISTER_COMMAND("ev::MovieIsSkipped", MovieIsSkipped)
    REGISTER_COMMAND("ev::MovieEnablePauseAtEnd", MovieEnablePauseAtEnd)
    REGISTER_COMMAND("ev::MovieDisablePauseAtEnd", MovieDisablePauseAtEnd)
    REGISTER_COMMAND("ev::Battle", Battle)
    REGISTER_COMMAND("ev::JoinGuest", JoinGuest)
    REGISTER_COMMAND("ev::CardEntry", CardEntry)
    REGISTER_COMMAND("ev::CardIsExist", CardIsExist)
    REGISTER_COMMAND("ev::BGMPlay", BGMPlay)
    REGISTER_COMMAND("ev::BGMStop", BGMStop)
    REGISTER_COMMAND("ev::RBGMPlay", RBGMPlay)
    REGISTER_COMMAND("ev::RBGMStop", RBGMStop)
    REGISTER_COMMAND("ev::RBGMEffect", RBGMEffect)
    REGISTER_COMMAND("ev::BGMVolume", BGMVolume)
    REGISTER_COMMAND("ev::EnableBGMCommandPG", EnableBGMCommandPG)
    REGISTER_COMMAND("ev::DisableBGMCommandPG", DisableBGMCommandPG)
    REGISTER_COMMAND("ev::BMapBGMChnageFlagOn", BMapBGMChnageFlagOn)
    REGISTER_COMMAND("ev::BMapBGMResume", BMapBGMResume)
    REGISTER_COMMAND("ev::SEPlay", SEPlay)
    REGISTER_COMMAND("ev::SEPlay3D", SEPlay3D)
    REGISTER_COMMAND("ev::LSEPlay", LSEPlay)
    REGISTER_COMMAND("ev::LSEStop", LSEStop)
    REGISTER_COMMAND("ev::LSEVolume", LSEVolume)
    REGISTER_COMMAND("ev::Voice", Voice)
    REGISTER_COMMAND("ev::EnvSEOff", EnvSEOff)
    REGISTER_COMMAND("ev::EnvSEOn", EnvSEOn)
    REGISTER_COMMAND("ev::VoiceArchiveLoad", VoiceArchiveLoad)
    REGISTER_COMMAND("ev::VoiceArchiveFree", VoiceArchiveFree)
    REGISTER_COMMAND("ev::MiracleTelop", MiracleTelop)
    REGISTER_COMMAND("ev::MiracleShoot", MiracleShoot)
    REGISTER_COMMAND("ev::MiracleShootXY", MiracleShootXY)
    REGISTER_COMMAND("ev::MiracleGetShootX", MiracleGetShootX)
    REGISTER_COMMAND("ev::MiracleGetShootY", MiracleGetShootY)
    REGISTER_COMMAND("ev::GMapMove", GMapMove)
    REGISTER_COMMAND("ev::FieldObjectPlayState", FieldObjectPlayState)
    REGISTER_COMMAND("ev::FieldObjectSetState", FieldObjectSetState)
    REGISTER_COMMAND("ev::FieldObjectSetVisible", FieldObjectSetVisible)
    REGISTER_COMMAND("ev::FieldObjectSetEscape", FieldObjectSetEscape)
    REGISTER_COMMAND("ev::FieldObjectCreate", FieldObjectCreate)
    REGISTER_COMMAND("ev::FieldObjectDelete", FieldObjectDelete)
    REGISTER_COMMAND("ev::FieldObjectMove", FieldObjectMove)
    REGISTER_COMMAND("ev::FieldObjectMoveEx", FieldObjectMoveEx)
    REGISTER_COMMAND("ev::FieldObjectWarp", FieldObjectWarp)
    REGISTER_COMMAND("ev::FieldObjectFadeOut", FieldObjectFadeOut)
    REGISTER_COMMAND("ev::FieldObjectPlayAnime", FieldObjectPlayAnime)
    REGISTER_COMMAND("ev::FieldObjectPlayEffect", FieldObjectPlayEffect)
    REGISTER_COMMAND("ev::UnitRescue", UnitRescue)
    REGISTER_COMMAND("ev::UnitRescueAll", UnitRescueAll)
    REGISTER_COMMAND("ev::LilithDie", LilithDie)
    REGISTER_COMMAND("ev::EpithetUnlock", EpithetUnlock)
    REGISTER_COMMAND("ev::AnnaMessageSet", AnnaMessageSet)
    REGISTER_COMMAND("ev::AnnaMessageClr", AnnaMessageClr)
    REGISTER_COMMAND("ev::BandOpen", BandOpen)
    REGISTER_COMMAND("ev::BandClose", BandClose)
    REGISTER_COMMAND("ev::CrossFade", CrossFade)
    REGISTER_COMMAND("ev::ContentsGetFlag", ContentsGetFlag)
    REGISTER_COMMAND("ev::ContentsSetFlag", ContentsSetFlag)
    REGISTER_COMMAND("ev::ContentsClrFlag", ContentsClrFlag)
    REGISTER_COMMAND("ev::ContentsGetIndex", ContentsGetIndex)
    REGISTER_COMMAND("ev::ContentsGetElapse", ContentsGetElapse)
    REGISTER_COMMAND("ev::ContentsUpdateTime", ContentsUpdateTime)
    REGISTER_COMMAND("ev::ComebackCastle", ComebackCastle)
    REGISTER_COMMAND("ev::AmiiboUpdate", AmiiboUpdate)
}

#undef REGISTER_COMMAND

namespace anonymous_namespace {
template <class T> inline const T &Max(const T &a, const T &b) { const T *p = &b; if (*p < a) p = &a; return *p; }
template <class T> inline const T &Min(const T &a, const T &b) { const T *p = &b; if (a < *p) p = &a; return *p; }

inline int Abs(int value) { return value < 0 ? -value : value; }

inline Unit *GetMapUnit(int x, int y) {
    if (map::Mind::Get()->x == x && map::Mind::Get()->z == y) return map::Mind::Get()->GetUnit();
    return map::Image::s_instance->unit.GetUnit(x, y);
}

// The healing or harmful medicine on map tiles, applied to one unit.
static void GimmickMedicineUnit(Unit *unit, Terrain *terrain, int x, int y, bool effect) {
    static short sid = EquipSkill::Get("SEID_\x82\xe6\x82\xad\x8c\xf8\x82\xad\x96\xf2")->index;  // SEID_よく効く薬

    if (terrain->flags & 0x8000) {
        Random random(x + y * 32);
        int value = random.GetValue(100);
        bool isPhase = false;
        if (unit->force->type == map::Situation::s_instance->phase) isPhase = true;
        if (value < 30) {
            int damage = unit->GetMHPImpl(true, false, unit::detail::EnhanceDefinition::TYPE_0) * 30 / 100;
            if (effect)
                map::SequenceHelper::HpDamage(event::GetInstance(), unit, damage, false, false);
            else
                unit->hp = unit->hp - damage < 1 ? 1 : unit->hp - damage;
        } else if (value < 55) {
            int a = random.GetValue(7);
            int b = random.GetValue(6);
            if (b >= a) b++;
            a++;
            b++;
            unit->enhance.MergeWeakness((Capability::Type)a, 5);
            unit->enhance.MergeWeakness((Capability::Type)b, 5);
            if (effect) EffectPlayUnit(0, "Com_\x94\\\x97\xcd\x83_\x83" "E\x83\x93", unit->index);  // Com_能力ダウン
        } else if (value < 70) {
            unit->enhance.SetFlag(1);
            if (isPhase) unit->enhance.SetFlag(2);
            if (effect) EffectPlayUnit(0, "Rod_\x83t\x83\x8a\x81[\x83Y", unit->index);  // Rod_フリーズ
        } else if (value < 85) {
            unit->enhance.SetFlag(3);
            if (isPhase) unit->enhance.SetFlag(4);
            if (effect) EffectPlayUnit(0, "Hra_\x90_\x95\x97\x8f\xb5\x97\x88", unit->index);  // Hra_神風招来
        } else {
            unit->enhance.SetFlag(5);
            int max = unit->GetMHPImpl(true, false, unit::detail::EnhanceDefinition::TYPE_0);
            unit->hp = unit->hp > max ? max : unit->hp;
            if (effect) EffectPlayUnit(0, "Hra_\x89\xd0\x8e\x96\x8d\xdf\xe2q", unit->index);  // Hra_禍事罪穢
        }
    } else {
        Random random(y * 29 + x * 13);
        int value = random.GetValue(100);
        if (value < 40) {
            int max = unit->GetMHPImpl(true, false, unit::detail::EnhanceDefinition::TYPE_0);
            int heal = max * 30 / 100;
            if (unit->IsEquipSkill(sid)) heal += heal / 2;
            if (effect)
                map::SequenceHelper::HpHeal(event::GetInstance(), unit, heal, false, false);
            else
                unit->hp = unit->hp + heal > max ? max : unit->hp + heal;
        } else if (value < 70) {
            int index = random.GetValue(7);
            unit->enhance.SetFlag(index + 16);
            if (effect) EffectPlayUnit(0, "Com_\x94\\\x97\xcd\x83" "A\x83" "b\x83v", unit->index);
        } else {
            int a = random.GetValue(7);
            int b = random.GetValue(6);
            if (b >= a) b++;
            a++;
            b++;
            unit->enhance.SetFlag(a + 8);
            unit->enhance.SetFlag(b + 8);
            if (effect) EffectPlayUnit(0, "Com_\x94\\\x97\xcd\x83" "A\x83" "b\x83v", unit->index);
        }
    }
    unit->UpdateClone();
}

// Not registered yet, because it is a near miss (1,668 of 1,672 bytes): retail works out the address of `random` in each
// branch, not before them, and adds up the terrain address in another order.
void GimmickMedicineImpl(int x, int y, bool effect) {
    Terrain *terrain = Terrain::Get(map::Image::s_instance->terrain.Get(x, y));
    short x0 = Max<int>(map::Image::s_instance->left, x - 2);
    short y0 = Max<int>(map::Image::s_instance->top, y - 2);
    short x1 = Min<int>(map::Image::s_instance->right - 1, x + 2);
    short y1 = Min<int>(map::Image::s_instance->bottom - 1, y + 2);
    for (int cy = y0; cy <= y1; cy++) {
        for (int cx = x0; cx <= x1; cx++) {
            int distance = Abs(x - cx) + Abs(y - cy);
            if (distance < 1 || distance > 2) continue;
            Unit *unit = GetMapUnit(cx, cy);
            if (!unit) continue;
            if (unit->force->type >= 3) continue;
            GimmickMedicineUnit(unit, terrain, x, y, effect);
        }
    }
}

void GimmickMedicine(cmvm::CmContext *, int x, int y) { GimmickMedicineImpl(x, y, true); }
}

// 0x00716E98
ProcDesc EventCommand_desc[] = {
    PROC_CALL(GameSkipSequenceHelper::WaitSkip),
    PROC_CALL_MEMBER(ProcBattle::CreateBattle),
    PROC_CALL_MEMBER(ProcBattle::FinishBattle),
    PROC_END,
};
