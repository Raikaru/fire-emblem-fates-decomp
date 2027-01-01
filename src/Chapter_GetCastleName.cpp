#pragma Otime
namespace Mess { const char *Get(const char *) __attribute__((noinline)); }
struct Chapter { const char *GetCastleName(void) __attribute__((noinline,used)); };
const char *Chapter::GetCastleName(void) { return Mess::Get("MCID_CASTLE"); }
