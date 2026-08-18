.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcMyRoom_CastleSoundPause:
    @ StackTrace: ProcMyRoom::CastleSoundPause(void)
    mvn r0, #0    @ 0018C7B0
    b fn_0044F2CC    @ 0018C7B4
