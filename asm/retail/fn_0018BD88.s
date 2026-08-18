.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0018BD88:
    @ StackTrace: ProcMyRoom::ResumeVolume(void)
    ldr r1, [pc, #4]    @ 0018BD88
    mov r0, #0x64    @ 0018BD8C
    b fn_00420858    @ 0018BD90
    .word 0x000002EE    @ 0018BD94