.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SupportNode_GetName:
fn_00508DB8:
    @ StackTrace: SupportNode::GetName(void) const
    ldrh r1, [r0, #0x14]    @ 00508DB8  this->name[0]
    cmp r1, #0               @ 00508DBC
    addne r0, r0, #0x14      @ 00508DC0  return this->name
    bxne lr                  @ 00508DC4
    push {r4, lr}            @ 00508DC8
    ldrh r0, [r0, #0x10]     @ 00508DCC  this->unitId
    bl fn_0044A964           @ 00508DD0  Person::TryGet(unsigned short)
    cmp r0, #0               @ 00508DD4
    addeq r0, pc, #0xc       @ 00508DD8  fallback L"none"
    beq .L00508DE8           @ 00508DDC
    pop {r4, lr}             @ 00508DE0
    b fn_0053ED88            @ 00508DE4  Person::GetName(void) const (tail)
.L00508DE8:
    pop {r4, pc}             @ 00508DE8
    .word 0x006F006E         @ 00508DEC  L"none"
    .word 0x0065006E         @ 00508DF0
    .word 0x00000000         @ 00508DF4
.size fn_00508DB8, .-fn_00508DB8
