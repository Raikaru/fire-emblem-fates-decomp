#ifndef FATES_CASTLE_CASTLETALKFACTORY_H
#define FATES_CASTLE_CASTLETALKFACTORY_H

struct Unit;

namespace castle {

struct CastleTalkFactory {
    void ConvFactory(const char (*)[256], const Unit **, bool *, bool *, int, bool);
};

}

#endif
