#pragma Otime
namespace Sound { void BGMPlay(const char *, int, void *) __attribute__((noinline)); }
struct MovieBGM { unsigned char value0; void BGMPlay(int) __attribute__((noinline,used)); };
void MovieBGM::BGMPlay(int value) {
    if (value0)
        Sound::BGMPlay((const char *)this, value, 0);
}
