#ifndef FATES_NN_NEX_SYSTEM_COMPONENT_H
#define FATES_NN_NEX_SYSTEM_COMPONENT_H

namespace nn {
namespace nex {

struct SystemComponent {
    bool EndTermination(void);
    bool BeginTermination(void);
    bool EndInitialization(void);
    bool BeginInitialization(void);
};

}
}

#endif
