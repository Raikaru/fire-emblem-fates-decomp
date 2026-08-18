#ifndef FATES_VPS_WAVE13_VERSUS_ACCESSORS_H
#define FATES_VPS_WAVE13_VERSUS_ACCESSORS_H

namespace versus {

struct Config {
    struct Rule {
        struct TimeLimit {
            enum Type {
                Type0 = 0,
                Type1 = 1,
                Type2 = 2,
            };

            static int GetSeconds(Type) __attribute__((noinline,used));
        };
    };
};

}

#endif
