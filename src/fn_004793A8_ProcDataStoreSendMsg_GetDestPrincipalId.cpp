#include "fn_004793A8_ProcDataStoreSendMsg_GetDestPrincipalId.h"

namespace castle {
namespace {

__attribute__((used))
int ProcDataStoreSendMsg::GetDestPrincipalId(void) {
    return *(int*)((char*)this + 0x9c);
}

}
}