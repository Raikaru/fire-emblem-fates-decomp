.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050875C:
    @ StackTrace: MapDataFile::GetReferList(void) const
    ldr r0, [r0, #4]    @ 0050875C
    ldr r1, [pc, #12]    @ 00508760  "ReferList" (0x00611F24)
    cmp r0, #0    @ 00508764
    beq 0x00508770    @ 00508768
    b 0x0054947C    @ 0050876C  UniqueArchiveObject::GetSurely(const char*) const
    bx lr    @ 00508770
    @ literal @ 00508774: .word 0x00611F24
