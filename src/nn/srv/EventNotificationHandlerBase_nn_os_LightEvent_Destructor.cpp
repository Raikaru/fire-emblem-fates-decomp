#include "null_destructors_2.h"

template<> nn::srv::EventNotificationHandlerBase<nn::os::LightEvent>::~EventNotificationHandlerBase(void) {}
