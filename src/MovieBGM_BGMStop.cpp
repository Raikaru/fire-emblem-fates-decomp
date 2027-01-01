#pragma Otime
namespace Sound { void BGMStop(int) __attribute__((noinline)); }
struct MovieBGM { void BGMStop(int) __attribute__((noinline,used)); };
void MovieBGM::BGMStop(int value) { Sound::BGMStop(value); }
