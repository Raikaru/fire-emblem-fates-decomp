#ifndef FATES_PROCFORTUNE_H
#define FATES_PROCFORTUNE_H

#include "ProcInst.h"

struct ProcFortune : ProcInst {
    void SetupFirstTalkFactory(void);
    void SetupUnitSelectTalk(void);
    void CreateUnitSelectMenu(void);
    void CreateConfirmDialog(void);
    void EndTalk(void);
    void CreateResultLayout(void);
    void SetupResultTalk(void);
    void ResumeMessage(void);
    void CreateRepeatConfirm(void);
    void SetupEndTalk(void);
};

#endif
