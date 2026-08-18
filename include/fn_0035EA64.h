#ifndef FATES_FN_0035EA64_H
#define FATES_FN_0035EA64_H

#include "cmvm.h"

enum Force {
    Force_Ally = 0,
    Force_Enemy = 1,
    Force_Other = 2,
};

namespace map {
namespace SequenceHelper {
void GoldGainSilentImpl(Force type, int amount);
namespace {
void GoldGainSilent(cmvm::CmContext* context, int type, int amount);
}
}
}

#endif
