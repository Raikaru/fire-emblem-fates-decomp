#pragma Otime
// map::anonymous_namespace::ProcSequence::IsShow(void) const
namespace map {
struct GameSkip {
    bool IsSkip(void) const __attribute__((noinline));
};
extern GameSkip *g_game_skip;

namespace {
struct ProcSequence {
    unsigned char pad[0x30];
    unsigned int flags;
    bool IsShow(void) const __attribute__((noinline,used));
};

bool ProcSequence::IsShow(void) const {
    if (flags & 1)
        return false;
    if (g_game_skip->IsSkip())
        return false;
    return true;
}
}
}
