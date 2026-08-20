#pragma Otime
namespace Mess { const char *Get(const char *) __attribute__((noinline)); }
struct Chapter { const char *GetWinRuleCastleDefense(void) __attribute__((noinline,used)); };
const char *Chapter::GetWinRuleCastleDefense(void) { return Mess::Get("MCID_RULE_CASTLE_DF"); }
