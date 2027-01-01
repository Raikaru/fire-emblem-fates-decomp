int ChapterRelianceRankSortComp(unsigned int a, unsigned int b, void*);

__attribute__((used))
int ChapterRelianceRankSortComp(unsigned int a, unsigned int b, void*) {
    if (a < b) return 1;
    return 0;
}
