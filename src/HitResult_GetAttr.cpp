#pragma Otime
struct HitResult { unsigned char pad[2]; unsigned short attr; int GetAttr(void) const __attribute__((noinline,used)); };
int HitResult::GetAttr(void) const { return attr; }
