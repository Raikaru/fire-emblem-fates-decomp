#pragma Otime
struct AIValue;
struct AIThink {
    int ActionMindTerrainDestroyImpl(int, AIValue *, AIValue *, unsigned int);
    int ActionMindTerrainDestroy(int, AIValue *, AIValue *);
};
// Retail symbol: AIThink::ActionMindTerrainDestroy(int,AIValue*,AIValue*)
int AIThink::ActionMindTerrainDestroy(int arg0, AIValue *arg1, AIValue *arg2) {
    return ActionMindTerrainDestroyImpl(arg0, arg1, arg2, 0);
}
