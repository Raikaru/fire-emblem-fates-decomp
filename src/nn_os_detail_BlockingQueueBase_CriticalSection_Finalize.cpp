#include "Wave76DirectMethods.h"

template <>
void nn::os::detail::BlockingQueueBase<nn::os::CriticalSection>::Finalize(void) {
    result = -1;
}
