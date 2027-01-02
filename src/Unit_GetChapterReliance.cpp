#pragma Otime
#include "Unit.h"
#include "Person.h"
#include "unit_Family.h"

#include "Reliance.h"

int Unit::GetChapterReliance(const Unit *other) const {
    if (!IsReliance(other)) {
        return 0;
    }
    const Unit *current = this;
    Unit *child = current->GetFamilyChildImpl(other);
    if (child) {
        const Unit *parent = child == this ? other : this;
        return child->family->GetParent(parent)->chapterReliance;
    }
    if (IsFamilyBrotherSister(other)) {
        return family->brother.chapterReliance;
    }
    const Reliance *record = Reliance::GetFromPerson(person, other->person);
    if (!record) {
        return 0;
    }
    if (record->ownRecord) {
        if (chapterReliance) return chapterReliance[record->index];
    } else if (other && other->chapterReliance) {
        return other->chapterReliance[record->index];
    }
    return 0;
}
