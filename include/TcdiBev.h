#ifndef FATES_TCDI_BEV_H
#define FATES_TCDI_BEV_H

struct ProcTalkManager;

struct TcdiBev {
    void DisposeFlash(const wchar_t *name, ProcTalkManager *manager);
};

#endif
