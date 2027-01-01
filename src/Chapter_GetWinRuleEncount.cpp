#pragma Otime
namespace Mess { const char *Get(const char *) __attribute__((noinline)); }
struct Chapter { const char *GetWinRuleEncount(void) __attribute__((noinline,used)); };
const char *Chapter::GetWinRuleEncount(void) { return Mess::Get("MCID_RULE_ENCOUNT"); }
