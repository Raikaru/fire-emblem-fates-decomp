.syntax unified
.text
.global _fates_text
_fates_text:

.arm
HID_SyncRadom:
    @ StackTrace: HID::SyncRadom(Random*)
    bx lr    @ 0034178C
