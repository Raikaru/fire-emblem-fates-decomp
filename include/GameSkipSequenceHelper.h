#ifndef FATES_GAMESKIPSEQUENCEHELPER_H
#define FATES_GAMESKIPSEQUENCEHELPER_H

struct ProcInst;

struct GameSkipSequenceHelper {
    static void WaitSkip(ProcInst*);
    static void EscapeSkip(ProcInst*);
    static void EnableSkip(ProcInst*);
    static void DisableSkip(ProcInst*);
};

#endif
