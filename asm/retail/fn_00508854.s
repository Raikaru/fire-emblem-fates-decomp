.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508854:
    @ StackTrace: PackageFile::GetSize(const char*) const
    push {r4, lr}    @ 00508854
    ldr r0, [r0, #4]    @ 00508858
    cmp r0, #0    @ 0050885C
    beq 0x00508870    @ 00508860
    ldr r0, [r0, #0x80]    @ 00508864
    bl 0x00549484    @ 00508868  IdentHash::GetSurely(const char*) const
    ldr r0, [r0, #8]    @ 0050886C
    pop {r4, pc}    @ 00508870
