#include "TerrainNameBand50.h"

const char *Terrain::GetName(void) const {
    return Mess::Get(this->name);
}
