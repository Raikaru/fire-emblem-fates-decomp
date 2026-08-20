#pragma Otime

namespace TexFormat {
enum Type { Value };
}

struct ITexture {
    static int GetImageSize(int, int, TexFormat::Type, int);
    int GetImageSize(void) const;
};

int ITexture::GetImageSize(void) const {
    unsigned int address = reinterpret_cast<unsigned int>(this);
    if (address == 0 || *reinterpret_cast<void *const *>(
            reinterpret_cast<const unsigned char *>(address) + 8) == 0)
        return 0;
    return ITexture::GetImageSize(
        *reinterpret_cast<const unsigned short *>(
            reinterpret_cast<const unsigned char *>(address) + 12),
        *reinterpret_cast<const unsigned short *>(
            reinterpret_cast<const unsigned char *>(address) + 14),
        static_cast<TexFormat::Type>(*reinterpret_cast<const unsigned char *>(
            reinterpret_cast<const unsigned char *>(address) + 17)),
        *reinterpret_cast<const unsigned char *>(
            reinterpret_cast<const unsigned char *>(address) + 21));
}
