.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003DFCCC:
    @ StackTrace: game::packet::castle::msgdata::Comment::Setup(castle::msgdata::Comment::CommentType,unsigned char)
    strb r1, [r0, #0x35]    @ 003DFCCC
    strb r2, [r0, #0x36]    @ 003DFCD0
    bx lr    @ 003DFCD4
