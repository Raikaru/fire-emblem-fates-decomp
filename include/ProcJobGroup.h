#ifndef FATES_PROC_JOB_GROUP_H
#define FATES_PROC_JOB_GROUP_H

struct ProcJobGroup {
    void EndGroup(void);
    void StopBgm(void);

    void PlayBgm(void);
    void BeginGroup(void);
    void LoadField(void);
    void CreateUnit(void);
    void PlayTelop(void);
    void WaitTelop(void);
    void DeleteTelop(void);
    void PlayIntro(void);
    void DeleteUnit(void);
    void FreeField(void);
};

#endif
