.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050D9DC:
    @ StackTrace: UniqueArchiveObject::TryGet(const char*) const
    push {r4, lr}    @ 0050D9DC
    ldr r0, [r0, #0x80]    @ 0050D9E0
    bl fn_00127330         @ 0050D9E4
    cmp r0, #0             @ 0050D9E8
    ldrne r0, [r0, #0xc]   @ 0050D9EC
    pop {r4, pc}           @ 0050D9F0
.size fn_0050D9DC, .-fn_0050D9DC
