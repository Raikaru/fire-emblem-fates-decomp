#include "CommonWaitMessage.h"

namespace map {
namespace Sequence {
namespace {

__attribute__((used))
void ProcSync::Close(void) {
    CommonWaitMessage::Close(true);
}

}
}
}
