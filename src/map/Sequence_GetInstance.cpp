#include "map_Sequence_decls.h"

namespace map {
namespace Sequence {
namespace {
SequenceStorage s_storage;
}

// Retail symbol: map::Sequence::GetInstance(void)
__attribute__((used))
SequenceObject* GetInstance(void) {
    return s_storage.s_instance;
}
}
}
