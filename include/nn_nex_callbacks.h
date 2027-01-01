#ifndef FATES_NN_NEX_CALLBACKS_H
#define FATES_NN_NEX_CALLBACKS_H

#include "nn_nex_Job.h"
#include "nn_nex_TransportAdapter.h"
#include "nn_nex_ThreadVariableRoot.h"
#include "nn_nex_StepSequenceJob.h"
#include "nn_nex_HttpEventListener.h"
#include "nn_nex_ConnectionOrientedStream.h"
#include "nn_nex_ClientProtocolRequestBroker.h"

namespace nn {
namespace nex {
struct Credentials;
struct Message;
struct Protocol;
struct EndPoint;
struct StationURL;
struct HttpConnection;
struct StreamManager {
    void SetCredentials(Credentials*) __attribute__((noinline,used));
};
struct EndPoint {
    void SignalFaultEvent(unsigned int, bool) __attribute__((noinline,used));
};
}
}

#endif
