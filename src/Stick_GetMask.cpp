namespace {
struct Stick {
    int GetMask(void);
};
}

__attribute__((used)) int Stick::GetMask(void) {
    return 1;
}
