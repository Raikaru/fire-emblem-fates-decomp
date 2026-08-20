#pragma Otime
namespace Mess { const char *Get(const char *) __attribute__((noinline)); }
struct Chapter { const char *GetCastlePrefix(void) __attribute__((noinline,used)); };
const char *Chapter::GetCastlePrefix(void) { return Mess::Get("MCID_CASTLE_PREFIX"); }
