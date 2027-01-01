namespace castle {
namespace {
struct ProcDataStoreSendMsg {
    int GetDestPrincipalId(void);
};
}
}

namespace castle {
namespace {

__attribute__((used))
int ProcDataStoreSendMsg::GetDestPrincipalId(void) {
    return *(int*)((char*)this + 0x9c);
}

}
}
