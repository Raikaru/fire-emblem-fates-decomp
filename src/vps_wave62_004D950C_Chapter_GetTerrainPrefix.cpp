#pragma Otime
namespace Mess { const char *Get(const char *) __attribute__((noinline)); }
struct Chapter { const char *GetTerrainPrefix(void) __attribute__((noinline,used)); };
const char *Chapter::GetTerrainPrefix(void) { return Mess::Get("MCID_ENCOUNT_PREFIX"); }
