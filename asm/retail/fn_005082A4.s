.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FieldObject_IsPlayingAccess:
fn_005082A4:
    @ StackTrace: FieldObject::IsPlayingAccess(void) const
    ldrsb r0, [r0, #0xa5]    @ 005082A4  this->playingAccess
    cmn r0, #1    @ 005082A8
    movne r0, #1    @ 005082AC
    moveq r0, #0    @ 005082B0
    bx lr    @ 005082B4
