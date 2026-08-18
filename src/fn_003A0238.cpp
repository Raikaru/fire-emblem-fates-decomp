#include "fn_003A0238.h"

namespace map {
Sender* Sender::s_instance;

// Retail symbol: map::Sender::Get(void)
__attribute__((used))
Sender* Sender::Get(void) {
    return s_instance;
}
}
