#pragma Otime
// FlagManagerNoName::Get
struct FlagManagerNoName { void *vtable; unsigned char *flags; unsigned int count; int Get(int) const __attribute__((noinline,used)); };
int FlagManagerNoName::Get(int id) const {
    unsigned char *value = flags;
    unsigned int one = 1;
    unsigned int shift = id & 7;
    return (value[id >> 3] & static_cast<unsigned char>(one << shift)) != 0;
}
