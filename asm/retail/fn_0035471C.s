.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0035471C:
    @ StackTrace: map::SequenceHuman::SetCannon(const map::trick::Data*)
    ldr r1, [pc, #0xc]    @ 0035471C
    ldr r1, [r1, #0x14]   @ 00354720
    cmp r1, #0            @ 00354724
    bx lr                 @ 0035472C
