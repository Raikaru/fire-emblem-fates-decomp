#pragma Otime
// nn::pia::transport::TransportThreadStream::GetLastResult
#include "nn_pia_transport_TransportThreadStream.h"

namespace nn { namespace pia { namespace transport {

unsigned int TransportThreadStream::GetLastResult(void) const {
    if (state == 1 || state == 3)
        return result;
    return 0;
}

}}}
