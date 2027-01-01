namespace castle {
namespace {
struct MI_Base {
    int BuildW(void);
};
}
}

namespace castle {
namespace {
__attribute__((used)) int MI_Base::BuildW(void) {
    return 0xdc;
}
}
}
