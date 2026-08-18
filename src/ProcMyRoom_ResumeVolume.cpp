#include "ProcMyRoom.h"
#include "Sound.h"

void ProcMyRoom::ResumeVolume(void) {
    Sound::BGMVolume(100, 0x2EE);
}
