namespace {
struct Subtitle {
    int GetMask(void);
};
}

namespace {

__attribute__((used))
int Subtitle::GetMask(void) {
    return 0x10000;
}

}
