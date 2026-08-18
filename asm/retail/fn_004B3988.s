.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004B3988:
    @ StackTrace: sortie::anonymous_namespace::BackDialogYes::ACall(void)
    push {r4, lr}    @ 004B3988
    bl 0x004BCF98    @ 004B398C  sortie::Sequence::GetCategory(void)
    cmp r0, #3       @ 004B3990
    blne 0x001B2250  @ 004B3994  FrameManager::Hide(void)
    mov r0, #0       @ 004B3998
    bl 0x004BD480    @ 004B399C  sortie::Sequence::Jump(sortie::Sequence::Label)
    ldr r0, [pc]     @ 004B39A0
    pop {r4, pc}     @ 004B39A4
    .word 0x102      @ 004B39A8
.size fn_004B3988, .-fn_004B3988
