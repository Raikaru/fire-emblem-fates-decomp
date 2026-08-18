#ifndef FATES_GAME_PACKET_CASTLE_MSGDATA_COMMENT_H
#define FATES_GAME_PACKET_CASTLE_MSGDATA_COMMENT_H

namespace game {
namespace packet {
namespace castle {
namespace msgdata {
struct Comment {
    enum CommentType {
        CommentTypeNormal = 0,
    };
    char mPad0[0x35];
    unsigned char mCommentType;
    unsigned char mData;
    void Setup(CommentType type, unsigned char flag);
};
}
}
}
}

#endif
