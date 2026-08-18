.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0040A5E8:
    @ StackTrace: link::castle::DataStoreCache::Initialize(void)
    push {r4, lr}    @ 0040A5E8
    bl fn_00409620    @ 0040A5EC
    bl fn_004092EC    @ 0040A5F0
    pop {r4, lr}    @ 0040A5F4
    mov r0, r0    @ 0040A5F8
