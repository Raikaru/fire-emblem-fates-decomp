#ifndef FATES_NN_NEX_CONNECTIONORIENTEDSTREAM_H
#define FATES_NN_NEX_CONNECTIONORIENTEDSTREAM_H

namespace nn { namespace nex { struct EndPoint; } }

namespace nn {
namespace nex {

struct ConnectionOrientedStream {
    int OpenEndPoint(EndPoint *);
    int RemoveCIDEndPointAssociation(unsigned int, EndPoint *);
    int RemovePIDEndPointAssociation(unsigned int, EndPoint *);
    void AddCIDEndPointAssociation(unsigned int, EndPoint*) __attribute__((noinline, used));
    void AddPIDEndPointAssociation(unsigned int, EndPoint*) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
