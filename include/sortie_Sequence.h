#ifndef FATES_SORTIE_SEQUENCE_H
#define FATES_SORTIE_SEQUENCE_H

namespace sortie {

struct Sequence {
    static void Decide(void) __attribute__((noinline, used));
    static int IsDecide(void) __attribute__((noinline, used));
    static Sequence *GetInstance(void);
};

}  // namespace sortie

#endif
