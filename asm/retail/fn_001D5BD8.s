.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001D5BD8:
    @ StackTrace: TimeController::SetTimeFreezePeriod(float)
    vldr s1, [r0, #0x18]    @ 001D5BD8
    vadd.f32 s0, s1, s0      @ 001D5BDC
    vstr s0, [r0, #0x18]     @ 001D5BE0
    bx lr                    @ 001D5BE4
.size fn_001D5BD8, .-fn_001D5BD8
