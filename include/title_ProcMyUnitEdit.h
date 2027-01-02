#ifndef FATES_TITLE_PROC_MY_UNIT_EDIT_H
#define FATES_TITLE_PROC_MY_UNIT_EDIT_H

#include "ProcInst.h"

namespace title {
struct ProcMyUnitEdit : ProcInst {
    enum CALL_MODE {
        // MyUnitEdit::CreateByMyRoom (0x0043280C) passes 2
        CALL_MODE_MyRoom = 2,
    };

    static void Create(ProcInst*, CALL_MODE);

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
