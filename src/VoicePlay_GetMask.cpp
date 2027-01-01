namespace {
struct VoicePlay {
    int GetMask(void);
};
}

namespace {

__attribute__((used))
int VoicePlay::GetMask(void) {
    return 0x400;
}

}
