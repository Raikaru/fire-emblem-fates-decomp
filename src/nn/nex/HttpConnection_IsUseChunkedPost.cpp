#include "scalar_accessors.h"

signed char nn::nex::HttpConnection::IsUseChunkedPost(void) const {
    return this->useChunkedPost;
}
