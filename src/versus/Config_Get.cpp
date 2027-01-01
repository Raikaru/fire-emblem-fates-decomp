#pragma Otime
namespace versus {
struct Config {
    static Config *Get(void) __attribute__((noinline, used));
};
extern Config *g_config;
// Retail symbol: versus::Config::Get(void)
Config *Config::Get(void) {
    return g_config;
}
}
