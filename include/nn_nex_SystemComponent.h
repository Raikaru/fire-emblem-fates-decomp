#ifndef FATES_NN_NEX_SYSTEMCOMPONENT_H
#define FATES_NN_NEX_SYSTEMCOMPONENT_H

namespace nn {
namespace nex {

struct SystemComponent {
    enum _State { State0 };

    char unused[0x14];
    unsigned short state;

    unsigned short TestState(void);
    void StateTransition(_State) __attribute__((noinline, used));
    bool EndTermination(void);
    bool BeginTermination(void);
    bool EndInitialization(void);
    bool BeginInitialization(void);
};

}  // namespace nex
}  // namespace nn

#endif
