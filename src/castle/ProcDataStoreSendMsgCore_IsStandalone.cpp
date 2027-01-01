namespace castle {
namespace {
struct ProcDataStoreSendMsgCore {
    int IsStandalone(void);
};
}
}

namespace castle {
namespace {

__attribute__((used))
int ProcDataStoreSendMsgCore::IsStandalone(void) {
    return *(signed char*)((char*)this + 0x30);
}

}
}
