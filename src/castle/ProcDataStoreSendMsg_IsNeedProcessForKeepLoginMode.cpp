namespace castle {
namespace {
struct ProcDataStoreSendMsg {
    int IsNeedProcessForKeepLoginMode(void);
};
}
}

namespace castle {
namespace {

__attribute__((used))
int ProcDataStoreSendMsg::IsNeedProcessForKeepLoginMode(void) {
    return 1;
}

}
}
