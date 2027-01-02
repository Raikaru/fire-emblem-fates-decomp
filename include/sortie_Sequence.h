#ifndef FATES_SORTIE_SEQUENCE_H
#define FATES_SORTIE_SEQUENCE_H

struct ProcInst;

namespace sortie {

struct Sequence {
    static void Decide(void) __attribute__((noinline, used));
    static int IsDecide(void) __attribute__((noinline, used));
    static Sequence *GetInstance(void);

    static void Create(ProcInst*);

    static void CreateWithFadeIn(ProcInst*);
};

}  // namespace sortie

#endif
