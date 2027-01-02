#ifndef FATES_TITLE_PROC_MY_UNIT_EDIT_H
#define FATES_TITLE_PROC_MY_UNIT_EDIT_H

#include "ProcInst.h"
#include "unit_Edit.h"
#include "FaceInstance.h"
#include "nn_math_VEC3.h"

struct BattleUnit;

namespace title {
struct ProcMyUnitEdit : ProcInst {
    enum CALL_MODE {
        // MyUnitEdit::CreateByMyRoom (0x0043280C) passes 2
        CALL_MODE_MyRoom = 2,
    };

    unsigned char unknown30[4];
    BattleUnit *battleUnit;       // +0x34
    unit::Edit edit;              // +0x38
    FaceInstance face;           // +0x68
    unsigned char unknown1E4[0x2DC - 0x68 - sizeof(FaceInstance)];
    int graphSide;                // +0x2DC
    int graphFrames;
    unsigned char unknown2E4[0x2F8 - 0x2E4];
    unsigned char looksState;     // +0x2F8
    unsigned char unknown2F9[3];
    int lookMode;
    unsigned char unknown300[0x18];
    int menuState;                // +0x318
    unsigned char unknown31C[0x3B8 - 0x31C];
    unsigned char nameEditOptional;
    unsigned char unknown3B9[0x578 - 0x3B9];
    unsigned char callMode;

    static void Create(ProcInst*, CALL_MODE);
    void ReloadFace(void);
    void DrawWallpaper(bool,bool);
    void DrawGraph(void);

    virtual void LookTick(void);
    virtual void LookOnceTick(void);
    virtual void MyRoomLookTick(void);
    virtual void NormalCameraTick(void);
    virtual void ShowTick(void);
    virtual void ShowOnceTick(void);
    virtual void ShowMyRoomTick(void);
    virtual void UpdateGraph(void);
    virtual void NamePersistent(void);
    virtual void LookPersistent(void);
    virtual void LookMenuPersistent(void);
    virtual void ShowPersistent(void);
    void Branch(void);
    void WaitGraphAnim(void);
    void CreateLooksMenu(void);
    void ReturnLooks(void);
    void CreateNameEdit(void);
    void AfterNameEdit(void);
    void CreateCharaMenu(void);
    void Regist(void);
    void CreateReturnCheckMenu(void);
    void WaitModelTick(void);
    void UpdateAccessory(void);
    void WaitSetAcceTick(void);
    void CreateMyRoomCheckCompleted(void);
    void CreateMyRoomReturnCheckMenu(void);
    void MyRoomComplete(void);
};
}

#endif
