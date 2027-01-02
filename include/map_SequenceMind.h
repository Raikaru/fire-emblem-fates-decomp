#ifndef FATES_MAP_SEQUENCEMIND_H
#define FATES_MAP_SEQUENCEMIND_H

struct ProcInst;

namespace map {

struct SequenceMind {
    static void Create(ProcInst*);
    static void CreateTalk(ProcInst*);
    static void CreateDoubleChange(ProcInst*);
    static void CreateDoubleTrade(ProcInst*);
    static void CreateWarp(ProcInst*);
    static void CreateItemUse(ProcInst*);
};

}  // namespace map

#endif
