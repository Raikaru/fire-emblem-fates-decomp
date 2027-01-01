#ifndef FATES_MAP_TRICK_ENUMERATOR_H
#define FATES_MAP_TRICK_ENUMERATOR_H

namespace map {
namespace trick {
struct Data;

struct Enumerator {
    int IsExclusion(const Data*) const;
};
}
}

#endif
