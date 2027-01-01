namespace {
struct Tutorial {
    int GetMask(void);
};
}

namespace {

__attribute__((used))
int Tutorial::GetMask(void) {
    return 0x40;
}

}
