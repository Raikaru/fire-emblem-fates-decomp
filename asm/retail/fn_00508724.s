.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508724:
    @ StackTrace: MapDataFile::GetFileList(void) const
    ldr r0, [r0, #4]    @ 00508724
    ldr r1, [pc, #12]    @ 00508728  "FileList" (0x00611F30)
    cmp r0, #0    @ 0050872C
    beq 0x00508738    @ 00508730
    b 0x0054947C    @ 00508734  UniqueArchiveObject::GetSurely(const char*) const
    bx lr    @ 00508738
    @ literal @ 0050873C: .word 0x00611F30
