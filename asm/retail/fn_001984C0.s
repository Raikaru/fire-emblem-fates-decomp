.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001984C0:
    @ StackTrace: FieldObject::SetAlpha(unsigned char)
    strb r1, [r0, #0x8f]   @ 001984C0
    ldrh r1, [r0, #0xb8]   @ 001984C4
    orr r1, r1, #4         @ 001984C8
    strh r1, [r0, #0xb8]   @ 001984CC
    bx lr                  @ 001984D0
