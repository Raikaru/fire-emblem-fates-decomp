#ifndef FATES_EVENT_ENDING_TRIGGER_H
#define FATES_EVENT_ENDING_TRIGGER_H

// Retail symbol: Ending::Trigger(ProcInst*)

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

struct Ending {
    static void Trigger(ProcInst*);
};
}

#endif // FATES_EVENT_ENDING_TRIGGER_H
