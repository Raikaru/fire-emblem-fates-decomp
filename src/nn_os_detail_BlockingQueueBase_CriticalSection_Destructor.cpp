#include "Wave76DirectMethods.h"

template <>
nn::os::detail::BlockingQueueBase<nn::os::CriticalSection>::~BlockingQueueBase(void) {
    result = -1;
}
