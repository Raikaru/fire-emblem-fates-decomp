#pragma once

namespace map {
namespace Sequence {
namespace {
struct ProcSequence {
    void GameOver(void);
    void Disconnect(void);
};
struct SequenceObject {
    char _0x00;
};
struct SequenceStorage {
    void* proc;                 // 0x00 (owned by Sequence::Create)
    SequenceObject* s_instance; // 0x04
};
}
SequenceObject* GetInstance(void);
}
}
