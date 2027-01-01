#ifndef FATES_MAP_SEQUENCEMINDHELPER_PROCUNITMIND_H
#define FATES_MAP_SEQUENCEMINDHELPER_PROCUNITMIND_H

#include "ProcInst.h"

namespace map {
namespace SequenceMindHelper {

struct ProcUnitMind : ProcInst {
    void Wait(void);
};

}  // namespace SequenceMindHelper
}  // namespace map

#endif
