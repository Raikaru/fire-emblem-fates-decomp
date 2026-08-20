#pragma Otime
namespace map {
struct Mind {
    unsigned char pad[6];
    unsigned char state;
    static Mind *Get(void) __attribute__((noinline));
};
}
struct AIThink {
    int ResultCauseAttack(int, struct AIValue *, struct AIValue *)
        __attribute__((noinline, used));
};
// Retail symbol: AIThink::ResultCauseAttack(int,AIValue*,AIValue*)
int AIThink::ResultCauseAttack(int, AIValue *, AIValue *) {
    return map::Mind::Get()->state == 3;
}
