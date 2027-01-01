#include "Wave73TinyMethods.h"

void nn::nex::JobDataStoreCheckNotification::ProcessResponseHeader(
    nn::nex::HttpConnection *, int value) {
    this->responseCode = value;
}
