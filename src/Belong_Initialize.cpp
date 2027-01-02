namespace Belong {
struct Table {
    const void *data;
    int count;
};
extern Table g_BelongTable;

// Retail symbol: Belong::Initialize(const void*,int)
void Initialize(const void *data, int count) {
    Table value = {data, count};
    g_BelongTable = value;
}
}
