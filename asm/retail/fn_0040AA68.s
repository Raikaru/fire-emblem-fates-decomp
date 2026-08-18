.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0040AA68:
    @ StackTrace: link::castle::DataStoreCache::Finalize(void)
    push {r4, lr}    @ 0040AA68
    bl fn_00409B0C    @ 0040AA6C
    bl fn_00409568    @ 0040AA70
    pop {r4, lr}    @ 0040AA74
    mov r0, r0    @ 0040AA78
