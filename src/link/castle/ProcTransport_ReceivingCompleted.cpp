namespace link {
namespace castle {
namespace {
struct ProcTransport {
    int ReceivingCompleted(void);
};
}
}
}

namespace link {
namespace castle {
namespace {

__attribute__((used))
int ProcTransport::ReceivingCompleted(void) {
    return 1;
}

}
}
}
