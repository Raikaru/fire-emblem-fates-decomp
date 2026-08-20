#pragma Otime
// Unit::GetLimitLevel(void) const
struct Job {
    int GetLimitLevel(void) const __attribute__((noinline));
    bool IsHigh(void) const __attribute__((noinline));
};

extern unsigned char g_unit_limit_state[];

struct Unit {
    unsigned char pad[0xa0];
    Job *job;
    unsigned char pad2[0x8c];
    unsigned char index;
    int GetLimitLevel(void) const __attribute__((noinline,used));
};

int Unit::GetLimitLevel(void) const {
    int value = job->GetLimitLevel();
    if (value <= 20) {
        if (!job->IsHigh())
            return value;
    }
    unsigned int unit_index = index;
    unsigned int stride =
        *reinterpret_cast<unsigned int *>(g_unit_limit_state + 0xbc);
    return unit_index * stride + value;
}
