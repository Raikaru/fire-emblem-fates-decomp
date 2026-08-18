.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005261DC:
    @ StackTrace: map::Mind::GetTargetUnit(void) const
    ldrb r0, [r0, #9]    @ 005261DC
    b 0x004F6174    @ 005261E0  UnitPool::Get(int)
