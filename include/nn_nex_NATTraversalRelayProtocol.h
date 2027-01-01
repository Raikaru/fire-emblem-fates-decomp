#ifndef FATES_NN_NEX_NATTRAVERSALRELAYPROTOCOL_H
#define FATES_NN_NEX_NATTRAVERSALRELAYPROTOCOL_H

namespace nn {
namespace nex {

struct DateTime;
struct String;
struct StationURL;
template <typename T> struct qList;

struct NATTraversalRelayProtocol {
    void GetRelaySignatureKey(int*, DateTime*, String*, unsigned short*, int*, unsigned int*) __attribute__((noinline,used));
    void RequestProbeInitiation(const qList<StationURL>&) __attribute__((noinline,used));
    void RequestProbeInitiationExt(const qList<StationURL>&, const StationURL&) __attribute__((noinline,used));
    void ReportNATTraversalResultDetail(const unsigned int&, const bool&, const int&, const unsigned int&) __attribute__((noinline,used));
    void InitiateProbe(const StationURL&) __attribute__((noinline,used));
    void ReportNATProperties(const unsigned int&, const unsigned int&, const unsigned int&) __attribute__((noinline,used));
    void ReportNATTraversalResult(const unsigned int&, const bool&, const unsigned int&) __attribute__((noinline,used));
};

}  // namespace nex
}  // namespace nn

#endif
