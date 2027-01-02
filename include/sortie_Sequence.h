#ifndef FATES_SORTIE_SEQUENCE_H
#define FATES_SORTIE_SEQUENCE_H

struct ProcInst;

namespace sortie {

namespace Sequence {

struct Category {
    enum Type {
        Type_0 = 0,
        Type_1 = 1,
        Type_2 = 2,
        Type_3 = 3,
    };
};

enum Label {
    Label_0 = 0,
};

Category::Type GetCategory(void);
void CreateWithFadeIn(ProcInst*);
void CreateVersusTeamEdit(ProcInst*);
void Jump(Label);
void Create(ProcInst*);
void Decide(void);
int IsDecide(void);

}  // namespace Sequence

namespace intermediate {
void Initialize(void);
void Finalize(void);
}  // namespace intermediate

}  // namespace sortie

#endif
