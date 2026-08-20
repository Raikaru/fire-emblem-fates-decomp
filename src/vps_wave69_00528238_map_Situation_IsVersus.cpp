#pragma Otime
// map::Situation::IsVersus(void) const
namespace versus { struct Config { static int Get(void) __attribute__((noinline)); }; }
namespace map {
struct Situation {
    bool IsVersus(void) const __attribute__((noinline,used));
};
bool Situation::IsVersus(void) const {
    return versus::Config::Get() != 0;
}
}
