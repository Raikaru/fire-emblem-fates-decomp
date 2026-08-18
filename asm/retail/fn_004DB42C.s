.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004DB42C:
    @ StackTrace: ICamera::SetRotateDeg(const nn::math::VEC3&)
    vldmia r1, {s1-s3}    @ 004DB42C
    vldr s0, [pc, #24]    @ 004DB430
    vmul.f32 s1, s1, s0   @ 004DB434
    vmul.f32 s2, s2, s0   @ 004DB438
    vmul.f32 s0, s3, s0   @ 004DB43C
    vstr s0, [r0, #84]    @ 004DB440
    add r0, r0, #76       @ 004DB444
    vstmia r0, {s1-s2}    @ 004DB448
    bx lr                 @ 004DB44C
    .word 0x3C8EFA35      @ 004DB450
