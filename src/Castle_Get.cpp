// Retail symbol: Castle::Get(void)

struct CastleObject;

namespace Castle {
CastleObject* Get(void);
}

// Retail symbol: Castle::Get(void)

namespace Castle {
extern CastleObject* g_pCastle;

CastleObject* Get(void) {
    return g_pCastle;
}
} // namespace Castle
