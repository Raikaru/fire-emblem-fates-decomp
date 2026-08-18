#include "GameMessage.h"

namespace sut {
extern char* strncpy(char*, const char*, unsigned int);
}

void GameMessage::SetSound(const char* str) {
    sut::strncpy(this->sound, str, 0x20);
}
