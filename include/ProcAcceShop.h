#ifndef FATES_PROC_ACCE_SHOP_H
#define FATES_PROC_ACCE_SHOP_H

#include "AcceShopScene.h"
#include "HelpItemBase.h"
#include "ProcInst.h"
#include "Singleton.h"
#include "NextDirectMethods3.h"
#include "NextLayoutMethods3.h"
#include "BattleUnit.h"

struct ProcAcceShop : ProcInst, Singleton<ProcAcceShop> {
    unsigned char pad30[0x34 - 0x30];
    int unitMenuParam[3];                // 0x034
    int partsMenuParam[3][4];
    int selectedPart;
    int clerkIndex;
    castle::People::Data *clerk;
    castle::SimpleStandTalkWindow talkWindow;
    unsigned char pad81C[0xC];
    HelpItemBase *helpItem;              // 0x828
    unsigned char pad82C[0x20];
    const void *savedAccessories[4];
    const void *previewAccessories[4];
    unsigned char previewDirty[4];
    AcceShopScene *counterScene;      // 0x870
    unsigned char pad874[0x58];
    BattleUnit *previewUnit;
    Unit *wearUnit;
    unsigned char pad8D4[4];
    unsigned char waitingForModel;
    unsigned char pad8D9;
    unsigned char present;               // 0x8DA: PresentBranch
    unsigned char unk8DB;

    virtual ~ProcAcceShop(void);

    void ResetHelpItem(void);
    void ResetUnitMenuParam(void);
    void MyRoomSwimAccePresent(void);
    void PresentBranch(void);
    void SetupExitCounterScene(void);

    void Initialize(void);
    void CreateCounterScene(void);
    void ClerkLeave(void);
    void CreateOtherMess(void);
    void HideFrameManager(void);
    void DeleteEquipViewer(void);
    void LoadClerkFace(void);
    void FirstAccePresent(void);
    void MyRoomBangleAccePresent(void);
    void AwakeAccePresent(void);
    void BossAccePresent(void);
    void DeleteHelp(void);
    void CreateTopMenu(void);
    void LoadUnitModel(void);
    void WaitModel(void);
    void CreateHelpLeft(void);
    void CreateBuyMenu(void);
    void CreateRightDialog(void);
    void ExitCounterScene(void);
    void CreateViewCounterScene(void);
    void LeaveCore(void);
    void ResetPreview(void);
    void ResetPartsMenuParam(void);
    void CreateHelpCenter(void);
    void CreateBuyUnitMenu(void);
    void DeleteWearUnit(void);
    void CreateCounterScene_Back(void);
    void InitializeShowUnit(void);
    void ShowUnit(void);
    void FinalizeShowUnit(void);
    void CreateWearMenu(void);
    void CreateWearUnitMenu(void);
};

#endif
