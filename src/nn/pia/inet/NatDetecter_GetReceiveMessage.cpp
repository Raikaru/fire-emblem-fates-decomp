#include "nn_pia_inet_NatDetecter.h"

nn::pia::inet::NatDetecter::ReceiveMessage *
nn::pia::inet::NatDetecter::GetReceiveMessage(unsigned int index) {
    return &storage.messages[index];
}
