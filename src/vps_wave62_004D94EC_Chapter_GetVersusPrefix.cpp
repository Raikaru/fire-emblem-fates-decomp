#pragma Otime
namespace Mess { const char *Get(const char *) __attribute__((noinline)); }
struct Chapter { const char *GetVersusPrefix(void) __attribute__((noinline,used)); };
const char *Chapter::GetVersusPrefix(void) { return Mess::Get("MCID_VERSUS_PREFIX"); }
