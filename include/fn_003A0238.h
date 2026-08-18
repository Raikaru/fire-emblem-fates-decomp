#pragma once

namespace map {
struct Sender {
    static Sender* s_instance;
    static Sender* Get(void);
};
}
