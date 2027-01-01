namespace castle {
namespace {
struct MI_SpotNone {
    int ACall(void);
};
}
}

namespace castle {
namespace {
__attribute__((used)) int MI_SpotNone::ACall(void) {
    return 0x1000;
}
}
}
