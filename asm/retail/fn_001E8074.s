.syntax unified
.text
.global _fates_text
_fates_text:

.arm
VariableManager_Set:
    @ StackTrace: VariableManager::Set(int,int)
    ldr r0, [r0, #0xc]    @ 001E8074
    str r2, [r0, r1, lsl #2]    @ 001E8078
    bx lr    @ 001E807C