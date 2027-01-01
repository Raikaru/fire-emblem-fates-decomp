namespace {
struct DangerPanel {
    int GetNum(void);
};
}

__attribute__((used)) int DangerPanel::GetNum(void) {
    return 3;
}
