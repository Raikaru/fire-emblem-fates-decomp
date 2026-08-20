#ifndef FATES_VPS_WAVE55_CASTLE_MAIN_SEQ_H
#define FATES_VPS_WAVE55_CASTLE_MAIN_SEQ_H

namespace castle {

struct MainSeq {
    static MainSeq *GetInstance(void);
    void *GetAreaList(void);
    void *GetActorList(void);
    int GetResultType(void);
    void *GetGrid(void);
    int IsSleep(void);
};

}

#endif
