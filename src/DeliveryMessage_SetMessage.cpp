#pragma Otime
#include "DeliveryMessage.h"

// DeliveryMessage::SetMessage(const wchar_t*)
void DeliveryMessage::SetMessage(const wchar_t *message) {
    if (!message) message = L"";
    sut::wcsncpyZeroFill(reinterpret_cast<wchar_t *>(this), message, 0xf0);
}
