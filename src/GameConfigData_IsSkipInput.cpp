#pragma Otime
extern "C" unsigned char g_game_config[];
struct GameConfigData {
    int IsSkipInput(void) const __attribute__((noinline,used));
};
int GameConfigData::IsSkipInput(void) const {
    unsigned char *value = *reinterpret_cast<unsigned char **>(g_game_config);
    return (*reinterpret_cast<unsigned int *>(value + 0x14) & 0x0a) != 0;
}
