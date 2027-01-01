namespace {
struct Forget {
    int BuildAttribute(void);
};
}

__attribute__((used)) int Forget::BuildAttribute(void) {
    return 1;
}
