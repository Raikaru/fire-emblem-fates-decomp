namespace {
struct Attack {
    int GetMask(void);
};
}

__attribute__((used)) int Attack::GetMask(void) {
    return 4;
}
