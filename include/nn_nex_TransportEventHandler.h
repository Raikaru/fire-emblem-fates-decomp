#ifndef FATES_NN_NEX_TRANSPORTEVENTHANDLER_H
#define FATES_NN_NEX_TRANSPORTEVENTHANDLER_H

namespace nn {
namespace nex {

struct ConnectionOrientedStream;
struct Buffer;
struct StationURL;
struct EndPoint;

struct TransportEventHandler {
    int SwitchToRoutingConnection(EndPoint *);
    void Receive(ConnectionOrientedStream*, Buffer*, const StationURL*) __attribute__((noinline,used));
};

}  // namespace nex
}  // namespace nn

#endif
