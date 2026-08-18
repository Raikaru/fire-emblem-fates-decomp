#ifndef FATES_EVENT_MAP_LOAD_TRIGGER_H
#define FATES_EVENT_MAP_LOAD_TRIGGER_H

// Retail symbol: MapLoad::Trigger(ProcInst*)

struct ProcInst;
namespace cmvm {
struct CmFunction;
}

namespace event {
struct Arg;

enum Function {
    Type_MapLoad = 0x7,
    Type_MapFree = 0xb,
    Type_Opening = 0xc,
    Type_Ending = 0xf,
};

void CreateBind(ProcInst*, Function, bool (*)(cmvm::CmFunction*, const event::Arg*), const event::Arg*);

struct MapLoad {
    static void Trigger(ProcInst*);
};
}

#endif // FATES_EVENT_MAP_LOAD_TRIGGER_H
