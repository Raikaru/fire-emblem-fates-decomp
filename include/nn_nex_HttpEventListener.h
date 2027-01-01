#ifndef FATES_NN_NEX_HTTPEVENTLISTENER_H
#define FATES_NN_NEX_HTTPEVENTLISTENER_H

namespace nn { namespace nex { struct HttpConnection; } }

namespace nn {
namespace nex {

struct HttpEventListener {
    bool ProcessResponse(const unsigned char*, unsigned int);
    void ProcessResponseHeader(HttpConnection*, int) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
