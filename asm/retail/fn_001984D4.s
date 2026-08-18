.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001984D4:
    @ StackTrace: FieldObject::SetColor(const Color8&)
    ldr r1, [r1]           @ 001984D4
    str r1, [r0, #0x8c]    @ 001984D8
    ldrh r1, [r0, #0xb8]   @ 001984DC
    orr r1, r1, #4         @ 001984E0
    strh r1, [r0, #0xb8]   @ 001984E4
    bx lr                  @ 001984E8
