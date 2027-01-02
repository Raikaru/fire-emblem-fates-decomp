#include "ProcMuseum.h"
#include "Movie_class.h"
#include "PackageFile.h"
#include "UnitPool.h"
#include "Person.h"

void ProcMuseum::CreateMoviePlay() {
    char name[16];
    sut::snprintf(name,sizeof(name),movieEntry->name);
    if (movieEntry->useSexVariant && UnitPool::GetPlayer()->person->IsFemale())
        sut::snprintf(name,sizeof(name),"%s_F",movieEntry->name);
    Movie::Create(this,name);
}
