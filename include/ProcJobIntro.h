#ifndef FATES_PROCJOBINTRO_H
#define FATES_PROCJOBINTRO_H

#include "ProcInst.h"

// Retail RTTI: derives from ProcInst through ProcJobCommon.
struct ProcJobIntro : ProcInst {
    void Begin(void);
    void BindMap(void);
    void LoadField(void);
    void LoadFace(void);
    void OpenArea(void);
    void LoadUnit(void);
    void Encount(void);
    void HideMapIcon(void);
    void WaitCamera(void);
    void WaitLoading(void);
    void HideMapUnit(void);
    void FadeIn(void);
    void Action(void);
    void FadeInWindow(void);
    void WaitTick(void);
    void Comeback(void);
    void ShowMapUnit(void);
    void ShowMapIcon(void);
    void FreeUnit(void);
    void FreeField(void);
    void UnbindMap(void);
    void End(void);
};

#endif
