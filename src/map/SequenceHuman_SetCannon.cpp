#include "fn_0035471C.h"

namespace map {
namespace SequenceHuman {
namespace {

__attribute__((used))
void ProcSequence::SetCannon(const trick::Data* /*data*/) {
    if (g_CannonRoot.cannon != 0) {
        g_CannonRoot.cannon->owner = this;
    }
}

}
}
}