#pragma Otime
struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};
struct CommonWaitMessage {
    static void Open(const wchar_t *) __attribute__((noinline));
};
namespace versus {
namespace SequenceMatched {
namespace c13 {
struct ProcSequence {
    void SyncMessageOpen(void) __attribute__((noinline, used));
};
}
// Retail symbol: versus::SequenceMatched::anonymous_namespace::ProcSequence::SyncMessageOpen(void)
void c13::ProcSequence::SyncMessageOpen(void) {
    CommonWaitMessage::Open(Mess::Get("\x4d\x49\x44\x5f\x4d\x53\x47\x5f\x56\x45\x52\x53\x55\x53\x5f\x92\xca\x90\x4d\x92\x86"));
}
}
}

