#include "AccessorSetupMethods.h"

// Retail symbol: ISFont::GetGlyphHeight(void) const
int ISFont::GetGlyphHeight(void) const {
    return this->value4->glyphHeight + this->value4->glyphBaseHeight;
}
