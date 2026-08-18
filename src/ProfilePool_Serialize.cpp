#include "ProfilePool.h"
#include "GameProfile.h"

struct Stream {
    void WriteByte(unsigned char);
};

namespace unit {
struct Edit {
    void Serialize(Stream*) const __attribute__((noinline,used));
};
}

#pragma Otime
void ProfilePool::Serialize(Stream* stream) const {
    stream->WriteByte(0);
    stream->WriteByte((unsigned char)this->value10);
    ProfilePoolNode* node = this->nodes;
    ProfilePoolNode* next;
    if (node != 0) {
        next = node->next;
        do {
            stream->WriteByte(node->valueC);
            stream->WriteByte(node->valueD & 0xf);
            stream->WriteByte(node->valueD >> 4);
            stream->WriteByte(node->valueE);
            stream->WriteByte(node->valueF);
            node->identifier.Serialize(stream);
            ((unit::Edit*)((unsigned char*)node + 0x20))->Serialize(stream);
            ((GameProfile*)((unsigned char*)node + 0x50))->Serialize(stream);
            node = next;
            next = node->next;
        } while (node != 0);
    }
}
