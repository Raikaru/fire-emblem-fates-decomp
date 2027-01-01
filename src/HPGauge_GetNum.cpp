namespace {
struct HPGauge {
    int GetNum(void);
};
}

__attribute__((used)) int HPGauge::GetNum(void) {
    return 2;
}
