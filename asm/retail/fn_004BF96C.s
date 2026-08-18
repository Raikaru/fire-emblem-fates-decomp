.syntax unified
.text
.global _fates_text
_fates_text:

.arm
sortie_property_PoolMenuItemNone_ACall:
    @ StackTrace: sortie::property::PoolMenuItemNone::ACall(void)
    mov r0, #0x1000    @ 004BF96C
    bx lr              @ 004BF970