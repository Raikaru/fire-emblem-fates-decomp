#ifndef FATES_MAP_SEQUENCEFIXED_H
#define FATES_MAP_SEQUENCEFIXED_H

struct ProcInst;

namespace map {

struct SequenceFixed {
    static void Create(ProcInst*);
    static void Create2(ProcInst*);
};

}  // namespace map

#endif
