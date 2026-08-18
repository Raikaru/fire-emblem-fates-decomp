.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameTime_Timer_Log:
    @ StackTrace: GameTime::Timer::Log(const char*)
    bx lr    @ 004EBB50