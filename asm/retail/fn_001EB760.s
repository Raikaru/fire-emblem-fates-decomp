.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FoodMenuMultiple_IsFood2Select:
    @ StackTrace: FoodMenuMultiple::IsFood2Select(void)
    add r0, r0, #0x100    @ 001EB760
    ldrsb r0, [r0, #0x34]    @ 001EB764
    bx lr    @ 001EB768