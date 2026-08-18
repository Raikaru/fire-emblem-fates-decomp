#include "map_SharedTexture.h"

// Global SharedTexture instance pointer at retail 0x006D7114, set by
// SharedTexture::Initialize and cleared by SharedTexture::Finalize.
map::SharedTexture* g_pSharedTexture;

__attribute__((used))
map::SharedTexture* map::SharedTexture::Get(void) {
    return g_pSharedTexture;
}
