#include "DirectAccessors.h"

nn::pia::inet::NatDetecter::ReceiveMessage *
nn::pia::inet::NatDetecter::GetReceiveMessage(unsigned int index) {
    return &messages[index];
}
