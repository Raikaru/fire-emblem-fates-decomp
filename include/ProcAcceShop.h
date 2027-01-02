#ifndef FATES_PROC_ACCE_SHOP_H
#define FATES_PROC_ACCE_SHOP_H

#include "AcceShopScene.h"
#include "HelpItemBase.h"
#include "ProcInst.h"
#include "Singleton.h"

struct ProcAcceShop : ProcInst, Singleton<ProcAcceShop> {
    unsigned char pad30[0x34 - 0x30];
    int unitMenuParam[3];                // 0x034
    unsigned char pad40[0x828 - 0x40];
    HelpItemBase *helpItem;              // 0x828
    unsigned char pad82C[0x870 - 0x82c];
    AcceShopScene *counterScene;      // 0x870
    unsigned char pad874[0x8da - 0x874];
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
