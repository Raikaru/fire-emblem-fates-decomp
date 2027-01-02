#ifndef FATES_GAME_PROFILE_H
#define FATES_GAME_PROFILE_H

#include "Route_Type.h"

struct Stream;

 
struct GameProfile {
    unsigned char pad0[6];
    unsigned short flags;
    unsigned char pad08[4];
    int evaluationBattle;
    int evaluationVisit;
    unsigned char pad14[4];
    unsigned long long castleAddress;
    unsigned int castleStatus;
    unsigned short reliance[2][2];
    unsigned char messagePadding[0x70];
    struct Message {
        wchar_t text[33];
    };
    Message messages[4];

    enum Expression {
        Expression0,
        Expression1,
        Expression2,
        Expression3,
        Expression4,
        Expression5,
    };

    void SetMessage(int,const wchar_t *);
    void SetEvaluationBattle(int);
    void SetEvaluationVisit(int);
    static const wchar_t *GetMessReal(int,bool);
    static const wchar_t *GetMessEpithet(int,bool);
    static const wchar_t *GetMessHometown(int,bool);
    static const wchar_t *GetMessExpression(int);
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
