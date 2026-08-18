#include "game_packet_castle_msgdata_Comment.h"

void game::packet::castle::msgdata::Comment::Setup(CommentType type, unsigned char flag) {
    mCommentType = static_cast<unsigned char>(type);
    mData = flag;
}
