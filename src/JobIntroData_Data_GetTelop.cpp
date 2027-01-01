#pragma Otime
extern "C" const wchar_t *g_job_telop_table[];
struct JobIntroData {
    struct Data {
        unsigned char pad[0x0e];
        unsigned short telop;
        const wchar_t *GetTelop(void) const __attribute__((noinline,used));
    };
};
const wchar_t *JobIntroData::Data::GetTelop(void) const {
    return g_job_telop_table[telop];
}
