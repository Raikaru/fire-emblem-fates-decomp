#ifndef FATES_CASTLE_CASTLETALKFACTORY_H
#define FATES_CASTLE_CASTLETALKFACTORY_H

struct Unit;
struct ProcInst;

namespace castle {

struct CastleTalkFactory {
    void Initialize(ProcInst *);
    void ConvFactory(const char (*)[256], const Unit **, bool *, bool *, int, bool);
    void ConvArenaEnter(const char (*)[256], const Unit **, bool *, bool *, int, bool);
};

}

#endif
