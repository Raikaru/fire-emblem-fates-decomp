.syntax unified
.text
.global _fates_text
_fates_text:

.arm
NameSpaceUdsNodeBase_sDefaultReceiveFromCallback:
    @ StackTrace: NameSpaceUdsNodeBase::sDefaultReceiveFromCallback(const nn::uds::CTR::EndpointDescriptor&,const void*,unsigned int,unsigned short,unsigned int,unsigned char,nn::os::Tick,nn::os::Tick)
    bx lr    @ 00218EE4