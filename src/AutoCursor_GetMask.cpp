namespace {
struct AutoCursor {
    int GetMask(void);
};
}

__attribute__((used)) int AutoCursor::GetMask(void) {
    return 8;
}
