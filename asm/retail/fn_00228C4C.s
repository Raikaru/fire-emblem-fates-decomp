.syntax unified
.text
.global _fates_text
_fates_text:

.arm
mw_mo_mobiclip_Decoder_GetY2rCoefficient:
    @ StackTrace: mw::mo::mobiclip::Decoder::GetY2rCoefficient(void)
    mov r0, #2    @ 00228C4C
    bx lr         @ 00228C50