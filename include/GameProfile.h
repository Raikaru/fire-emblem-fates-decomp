#ifndef FATES_GAME_PROFILE_H
#define FATES_GAME_PROFILE_H

struct Stream;

namespace Route {
enum Type {
    Type0,
};
}

 
struct GameProfile {
    unsigned char pad0[6];
    unsigned short flags;
    unsigned char pad1[0x18 - 0x08];
    unsigned long long castleAddress;
    unsigned int castleStatus;
    unsigned short reliance[2][2];
    unsigned char messagePadding[0x70];
    struct Message {
        unsigned char data[66];
    };
    Message messages[1];

    enum Expression {
        Expression0,
        Expression1,
        Expression2,
        Expression3,
        Expression4,
        Expression5,
    };

    void SetHideRank(bool);
    void SetCastleAddress(const unsigned long long&);
    static const char* GetExpressionName(Expression);
    const Message* GetMessage(int index) const __attribute__((noinline,used));
    unsigned short GetReliance(int first, int second) const
        __attribute__((noinline,used));
    bool IsReliance(int index) const __attribute__((noinline,used));
    bool IsBoughtRoute(Route::Type route) const
        __attribute__((noinline,used));
    bool IsValidCastleAddress(void) const __attribute__((noinline,used));
    bool IsWrong(void) const __attribute__((noinline,used));
    void Copy(const GameProfile *);
    void Serialize(Stream*) const __attribute__((noinline,used));
};

extern const char* const g_GameProfileExpressionNames[];

#endif
