#ifndef FATES_NN_NEX_HTTP_EVENT_LISTENER_H
#define FATES_NN_NEX_HTTP_EVENT_LISTENER_H

namespace nn {
namespace nex {

struct HttpEventListener {
    bool ProcessResponse(const unsigned char*, unsigned int);
};

}
}

#endif
