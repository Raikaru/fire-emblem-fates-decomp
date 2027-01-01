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

#pragma Otime
// Retail symbol: versus::Config::Rule::TimeLimit::GetSeconds(versus::Config::Rule::TimeLimit::Type)
int versus::Config::Rule::TimeLimit::GetSeconds(Type type) {
    switch (type) {
    case Type0: return 180;
    case Type1: return 300;
    case Type2: return 600;
    default: return 0;
    }
}
