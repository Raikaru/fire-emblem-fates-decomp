#include "nn_os_destroy_templates.h"

template <>
void nn::os::Thread::TypeInfo::Destroy<mw::mo::helper::FsReader*>(void*) {}
