#include "Personality.h"

void Personality::Initialize(const void* data, int count) {
    g_PersonalityInitData.data = data;
    g_PersonalityInitData.count = count;
}
