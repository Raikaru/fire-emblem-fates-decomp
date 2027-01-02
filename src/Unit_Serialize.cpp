// Retail symbol: Unit::Serialize(Stream*) const
#include "Unit.h"
#include "unit_Edit.h"
#include "unit_Family.h"
#include "Job.h"
#include "Person.h"
#include "Stream.h"
#include "Force.h"

void Unit::Serialize(Stream *stream) const {
    stream->WriteByte(7);
    stream->WriteLongLong(privateSkills);
    stream->WriteByte(level);
    stream->WriteByte(unkF2);
    stream->WriteByte(unk12F);
    stream->WriteByte(limitLevelCount);
    Person::SerializePointer(stream, person);
    Job::SerializePointer(stream, job);
    stream->WriteByte(doublePartner != 0 ? doublePartner->index : 0);
    stream->WriteByte(clone != 0 ? clone->index : 0);
    stream->WriteLong(classChangeSeed);
    stream->WriteLong(levelUpSeed);
    stream->WriteLong(unkC4);
    stream->WriteBlock(capability, 8);
    stream->WriteBlock(limitOffset, 8);
    stream->WriteBlock(limitOffsetMin, 8);
    stream->WriteBlock(unkE0, 8);
    stream->WriteBlock(weaponExp, 8);
    stream->WriteByte(hp);
    stream->WriteByte(x);
    stream->WriteByte(z);
    stream->WriteByte(disposX);
    stream->WriteByte(disposZ);
    stream->WriteLongLong(status);
    Person::SerializePointer(stream, dontAttackPerson);
    stream->WriteByte(dontAttackForceMask);
    stream->WriteShort(unkFC);
    for (int i = 0; i < EQUIP_SKILL_MAX; ++i) {
        stream->WriteShort(equipSkills[i]);
    }
    for (int i = 0; i < ITEM_MAX; ++i) {
        items[i].Serialize(stream);
    }
    if (reliance != 0 && relianceSize != 0) {
        stream->WriteByte(relianceSize);
        stream->WriteBlock(reliance, relianceSize);
    } else {
        stream->WriteByte(0);
    }
    if (chapterReliance != 0 && chapterRelianceSize != 0) {
        stream->WriteByte(chapterRelianceSize);
        stream->WriteBlock(chapterReliance, chapterRelianceSize);
    } else {
        stream->WriteByte(0);
    }
    Person::SerializePointer(stream, Person::Get(unkPersonId));
    Job::SerializePointer(stream, Job::Get(unkJobId128));
    Job::SerializePointer(stream, Job::Get(unkJobId12A));
    stream->WriteByte(unk12C);
    stream->WriteByte(unk12D);
    stream->WriteByte(belong);
    stream->WriteByte(unk132);
    stream->WriteByte(unk133);
    stream->WriteByte(entrust);
    stream->WriteByte(unk135);
    stream->WriteByte(captureNameIndex);
    stream->WriteShort(unk138);
    stream->WriteShort(unk13A);
    stream->WriteByte(hairColor[0]);
    stream->WriteByte(hairColor[1]);
    stream->WriteByte(hairColor[2]);
    stream->WriteByte(hairColor[3]);
    identifier.Serialize(stream);
    enhance.Serialize(stream);
    equipSkillPool.Serialize(stream);
    if (force->type < 3) {
        ai.Serialize(stream);
    }
    cloth.Serialize(stream);
    record.Serialize(stream);
    if (edit != 0) {
        stream->WriteByte(1);
        edit->Serialize(stream);
    } else {
        stream->WriteByte(0);
    }
    if (family != 0) {
        stream->WriteByte(1);
        family->Serialize(stream);
    } else {
        stream->WriteByte(0);
    }
}
