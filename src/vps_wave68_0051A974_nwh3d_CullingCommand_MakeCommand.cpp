#pragma Otime
// nw::h3d::CullingCommand::MakeCommand
namespace nw { namespace h3d {

struct CullingCommand {
    unsigned char enabled;
    unsigned int *MakeCommand(unsigned int *command) const
        __attribute__((noinline,used));
};

unsigned int *CullingCommand::MakeCommand(unsigned int *command) const {
    unsigned long long value = ((unsigned long long)0x000f0040 << 32) | enabled;
    *reinterpret_cast<unsigned long long *>(command) = value;
    return command + 2;
}

}}
