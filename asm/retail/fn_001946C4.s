.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001946C4:
    @ StackTrace: CameraParam::SetFovyDeg(float)
    vldr s1, [pc, #8]      @ 001946C4
    vmul.f32 s0, s0, s1    @ 001946C8
    vstr s0, [r0, #0x24]   @ 001946CC
    bx lr                  @ 001946D0
