namespace {
struct NfpImpl {
    int CmdFailureWrite(void);
};
}

namespace {
__attribute__((used)) int NfpImpl::CmdFailureWrite(void) {
    return 0;
}
}
