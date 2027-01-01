namespace castle {
namespace {
struct ProcAround {
    void Persistent(void);
};
}
}

namespace castle {
namespace {
__attribute__((used)) void ProcAround::Persistent(void) {
}
}
}
