namespace link {
namespace castle {
namespace {
struct ProcTransport {
    int SendingCompleted(void);
};
}
}
}

namespace link {
namespace castle {
namespace {

__attribute__((used))
int ProcTransport::SendingCompleted(void) {
    return 1;
}

}
}
}
