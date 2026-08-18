.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508620:
    @ StackTrace: GameProfile::IsBoughtRoute(Route::Type) const
    ldr r2, [pc, #20]    @ 00508620  load g_GameProfileRouteFlags address (0x00641248)
    ldrh r0, [r0, #6]    @ 00508624  this->flags
    add r1, r2, r1, lsl #1    @ 00508628  route mask entry
    ldrh r1, [r1]    @ 0050862C
    ands r0, r0, r1    @ 00508630
    movne r0, #1    @ 00508634
    bx lr    @ 00508638
    @ literal @ 0050863C: .word 0x00641248
