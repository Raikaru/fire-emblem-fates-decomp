.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0019B168:
    @ StackTrace: GameProfile::SetHideRank(bool)
    add r2, r0, #6  @ 0019B168
    cmp r1, #0       @ 0019B16C
    ldrh r1, [r2]    @ 0019B170
    add r0, r0, #6   @ 0019B174
    orrne r1, r1, #8 @ 0019B178
    biceq r1, r1, #8 @ 0019B17C
    strh r1, [r0]    @ 0019B180
    bx lr            @ 0019B184
