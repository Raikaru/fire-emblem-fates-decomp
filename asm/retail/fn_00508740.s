.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508740:
    @ StackTrace: MapDataFile::GetPartsList(void) const
    ldr r0, [r0, #4]    @ 00508740
    ldr r1, [pc, #12]    @ 00508744  "PartsList" (0x00611F18)
    cmp r0, #0    @ 00508748
    beq 0x00508754    @ 0050874C
    b 0x0054947C    @ 00508750  UniqueArchiveObject::GetSurely(const char*) const
    bx lr    @ 00508754
    @ literal @ 00508758: .word 0x00611F18
