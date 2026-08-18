.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00388838:
    @ StackTrace: map::anonymous_namespace::ProcTerrainEffect::NextUnit(void)
    ldr r1, [r0, #0x30]    @ 00388838
    ldr r1, [r1, #0x14]    @ 0038883C
    str r1, [r0, #0x30]    @ 00388840
    bx lr                  @ 00388844
