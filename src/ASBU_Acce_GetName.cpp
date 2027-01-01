#pragma Otime
namespace Mess { const wchar_t *Get(const char *) __attribute__((noinline)); }
struct ASBU_Acce {
    const wchar_t *GetName(void) const __attribute__((noinline,used));
};
const wchar_t *ASBU_Acce::GetName(void) const {
    return Mess::Get("\x4d\x4b\x49\x44\x5f\x41\x43\x43\x45\x53\x48\x4f\x50\x5f\x8b\x4d\x8f\x64\x95\x69\x83\x7b\x83\x62\x83\x4e\x83\x58");
}
