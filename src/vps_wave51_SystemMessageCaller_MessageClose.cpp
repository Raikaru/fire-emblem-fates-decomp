#pragma Otime
#include "vps_wave51_system_message_caller.h"

// Retail symbol: SystemMessageCaller::MessageClose(void)
void SystemMessageCaller::MessageClose(void) {
    void *value = message;
    if (value) {
        unsigned int *flags = reinterpret_cast<unsigned int *>(
            reinterpret_cast<unsigned char *>(value) + 0x50);
        *flags |= 0x20;
        message = 0;
    }
}
