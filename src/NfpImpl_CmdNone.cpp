namespace {
struct NfpImpl {
    int CmdNone(void);
};
}

namespace {
__attribute__((used)) int NfpImpl::CmdNone(void) {
    return 0;
}
}
