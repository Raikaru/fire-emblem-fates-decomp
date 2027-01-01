namespace {
struct Forget {
    unsigned char pad[0x38];
    signed short skill;

    signed short GetSkill(void);
};
}

namespace {

__attribute__((used))
signed short Forget::GetSkill(void) {
    return skill;
}

}
