#pragma Otime
// nn::nex::Protocol::FlagIsSet
#include "nn_nex_Protocol.h"

namespace nn { namespace nex {
bool Protocol::FlagIsSet(unsigned int flag) const { return (flags & flag) == flag; }
}}
