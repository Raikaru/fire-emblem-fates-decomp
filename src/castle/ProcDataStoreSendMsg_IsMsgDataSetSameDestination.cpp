namespace castle {
namespace {
struct ProcDataStoreSendMsg {
    int IsMsgDataSetSameDestination(void);
};
}
}

namespace castle {
namespace {

__attribute__((used))
int ProcDataStoreSendMsg::IsMsgDataSetSameDestination(void) {
    return 1;
}

}
}
