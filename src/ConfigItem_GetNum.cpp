namespace {
struct ConfigItem {
    int GetNum(void);
};
}

__attribute__((used)) int ConfigItem::GetNum(void) {
    return 2;
}
