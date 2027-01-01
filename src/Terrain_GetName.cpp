#include "TerrainName.h"

const wchar_t *Terrain::GetName(void) const {
    return Mess::Get(this->name);
}
