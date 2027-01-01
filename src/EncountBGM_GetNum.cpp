namespace {
struct EncountBGM {
    unsigned char pad[0x4c];
    int num;

    int GetNum(void);
};
}

namespace {

__attribute__((used))
int EncountBGM::GetNum(void) {
    return num;
}

}
