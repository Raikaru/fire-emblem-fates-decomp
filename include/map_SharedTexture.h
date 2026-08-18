#ifndef FATES_MAP_SHARED_TEXTURE_H
#define FATES_MAP_SHARED_TEXTURE_H

namespace map {

struct SharedTexture {
    static SharedTexture* Get(void);
};

extern SharedTexture* g_pSharedTexture;

}

#endif
