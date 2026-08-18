#include "DirectAccessors.h"

unsigned short nn::pia::inet::NatProbe::GetPortSprayCount(void) {
    return (unsigned short)(portSprayStart - portSprayEnd);
}
