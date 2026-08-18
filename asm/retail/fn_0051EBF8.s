.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0051EBF8_BasicSound_IsPause:
    @ StackTrace: nw::snd::internal::BasicSound::IsPause(void) const
    ldrb r0, [r0, #0xA1] @ 0051EBF8
    cmp r0, #1 @ 0051EBFC
    cmpne r0, #2 @ 0051EC00
    moveq r0, #1 @ 0051EC04
    movne r0, #0 @ 0051EC08
    bx lr @ 0051EC0C
