.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001A8100:
    @ StackTrace: WeatherNode::WeatherNode(void)
    mov r1, #0        @ 001A8100
    str r1, [r0]      @ 001A8104
    str r1, [r0, #4]  @ 001A8108
    str r1, [r0, #8]  @ 001A810C
    bx lr             @ 001A8110
