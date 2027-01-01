namespace {
struct VolumeItemBase {
    int GetMax(void);
};
}

namespace {

__attribute__((used))
int VolumeItemBase::GetMax(void) {
    return 0x20;
}

}
