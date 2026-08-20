#pragma Otime
struct AIValue;
struct AIThink {
    int ActionMindTerrainDestroyImpl(int, AIValue *, AIValue *, unsigned int);
    int ActionMindCastleOffense(int, AIValue *, AIValue *);
};
// Retail symbol: AIThink::ActionMindCastleOffense(int,AIValue*,AIValue*)
int AIThink::ActionMindCastleOffense(int arg0, AIValue *arg1, AIValue *arg2) {
    return ActionMindTerrainDestroyImpl(arg0, arg1, arg2, 16);
}
