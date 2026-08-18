.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0034C9B4:
    @ StackTrace: map::TerrainInfo::Hide(void)
    add r3, r0, #4        @ 0034C9B4
    mvn r1, #0            @ 0034C9B8
    mov r2, #0            @ 0034C9BC
    str r1, [r0]          @ 0034C9C4
    bx lr                 @ 0034C9C8
