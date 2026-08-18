#include "DirectMethodConstructors.h"

void nn::nex::CallContext::SetDependentConnection(void *connection, unsigned int id) {
    dependentConnection = connection;
    dependentId = id;
}
