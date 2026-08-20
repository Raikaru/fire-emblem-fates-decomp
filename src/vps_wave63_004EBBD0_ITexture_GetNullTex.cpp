#pragma Otime

struct ITexture {
    static ITexture *GetNullTex(void);
};

extern ITexture *g_null_texture;

ITexture *ITexture::GetNullTex(void) {
    return g_null_texture;
}
