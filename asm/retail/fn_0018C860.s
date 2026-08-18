.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcMyRoom_CastleSoundResume:
    @ StackTrace: ProcMyRoom::CastleSoundResume(void)
    mvn r0, #0    @ 0018C860
    b fn_0044F3CC    @ 0018C864
