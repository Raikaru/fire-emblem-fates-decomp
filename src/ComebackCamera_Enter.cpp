#pragma Otime
namespace Sound {
void SEPlay(const char *) __attribute__((noinline));
}

struct ComebackCamera {
    void Enter(void) __attribute__((noinline,used));
};

void ComebackCamera::Enter(void) {
    Sound::SEPlay("SE_SYS_ZOOM_DOWN2");
}
