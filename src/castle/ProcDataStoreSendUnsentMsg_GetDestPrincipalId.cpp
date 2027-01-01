namespace castle {
namespace {
struct ProcDataStoreSendUnsentMsg {
    int GetDestPrincipalId(void);
};
}
}

namespace castle {
namespace {

__attribute__((used))
int ProcDataStoreSendUnsentMsg::GetDestPrincipalId(void) {
    return *(int*)((char*)this + 0xb4);
}

}
}
