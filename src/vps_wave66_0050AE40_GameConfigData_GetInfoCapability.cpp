#pragma Otime
struct GameConfigData {
    unsigned char pad[4];
    unsigned int flags;
    int GetInfoCapability(void) const __attribute__((noinline,used));
};
int GameConfigData::GetInfoCapability(void) const {
    if (flags & 0x20000000) {
        return 2;
    }
    if (flags & 0x40000000) {
        return 1;
    }
    return 0;
}
