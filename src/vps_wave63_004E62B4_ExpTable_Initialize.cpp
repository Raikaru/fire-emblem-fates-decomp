#pragma Otime
struct ExpTableData {
    unsigned char *battle;
    unsigned char *battleThreshold;
    unsigned char *rodDecline;
    unsigned char *rodHighDecline;
    unsigned char *dance;
    unsigned char *supportDecline;
};
extern ExpTableData *g_exp_table;
struct ExpTable {
    static void Initialize(const void *) __attribute__((noinline,used));
};
void ExpTable::Initialize(const void *value) { g_exp_table = (ExpTableData *)value; }
