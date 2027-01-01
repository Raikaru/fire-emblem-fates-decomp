#pragma Otime
// nn::nex::_DDL_Data::GetDataType
namespace nn { namespace nex {
struct String {
    unsigned char data[0x10];
    String(const wchar_t *) __attribute__((noinline));
};
struct _DDL_Data { String GetDataType(void) const __attribute__((noinline,used)); };
String _DDL_Data::GetDataType(void) const { return String(L"Data"); }
}}
