#include "tiny_methods_2.h"

void nn::nex::JobDataStoreCheckNotification::ProcessResponseHeader(
    nn::nex::HttpConnection *, int value) {
    this->responseCode = value;
}
