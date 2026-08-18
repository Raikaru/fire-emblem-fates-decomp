.syntax unified
.text
.global _fates_text
_fates_text:

.arm
sortie_property_CommonMenuItem_IsSplitWindowTypeDisable:
    @ StackTrace: sortie::property::CommonMenuItem::IsSplitWindowTypeDisable(void)
    mov r0, #0    @ 004BF0F4
    bx lr         @ 004BF0F8