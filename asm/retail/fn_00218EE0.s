.syntax unified
.text
.global _fates_text
_fates_text:

.arm
NameSpaceUdsNodeBase_sDefaultSendToCallback:
    @ StackTrace: NameSpaceUdsNodeBase::sDefaultSendToCallback(const nn::uds::CTR::EndpointDescriptor&,const void*,unsigned int,unsigned short,unsigned char,unsigned char,nn::os::Tick,nn::os::Tick)
    bx lr    @ 00218EE0