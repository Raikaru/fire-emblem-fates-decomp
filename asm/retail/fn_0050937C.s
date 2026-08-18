.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050937C:
    @ StackTrace: CHeadTracker::GetHeadPos(void) const
    vldr s0, [r0, #0x28]    @ 0050937C
    vldr s1, [r0, #0x38]    @ 00509380
    vldr s2, [r0, #0x48]    @ 00509384
    bx lr    @ 00509388

