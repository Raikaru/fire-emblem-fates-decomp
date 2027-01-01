namespace {
struct TurnEndConfirm {
    int GetMask(void);
};
}

namespace {

__attribute__((used))
int TurnEndConfirm::GetMask(void) {
    return 0x8000;
}

}
