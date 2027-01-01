#ifndef FATES_NN_NEX_PSEUDOGLOBALVARIABLE_H
#define FATES_NN_NEX_PSEUDOGLOBALVARIABLE_H

namespace nn {
namespace nex {

struct PseudoGlobalVariableRoot;

template <typename T>
struct PseudoGlobalVariable {
    void *unused;
    PseudoGlobalVariableRoot *next;
    PseudoGlobalVariableRoot *GetNext(void) __attribute__((noinline,used));
    void SetNext(PseudoGlobalVariableRoot *);
};

}  // namespace nex
}  // namespace nn

#endif
