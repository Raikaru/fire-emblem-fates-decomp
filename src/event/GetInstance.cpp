#pragma Otime

namespace event {

extern unsigned char g_event_state[];

// Retail symbol: event::GetInstance(void)
void *GetInstance(void) {
    return *reinterpret_cast<void **>(g_event_state + 0x08);
}

}
