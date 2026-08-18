.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_ForcedCriticalSection__IsEnabled:
    @ StackTrace: nn::nex::ForcedCriticalSection::_IsEnabled(void) const
    mov r0, #2    @ 00512ED4
    bx lr    @ 00512ED8