.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00500114:
    @ StackTrace: GrowSound::SE::WeaponLevelUp(void)
    ldr r0, [pc, #4]    @ 00500114
    mov r1, #0xfa0    @ 00500118
    b fn_00420080    @ 0050011C
    rsbeq sb, r3, r0, asr #23    @ 00500120

