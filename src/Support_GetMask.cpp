namespace {
struct Support {
    int GetMask(void);
};
}

__attribute__((used)) int Support::GetMask(void) {
    return 2;
}
