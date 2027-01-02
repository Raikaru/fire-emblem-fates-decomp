#ifndef FATES_GAMEFONT_H
#define FATES_GAMEFONT_H

#include "EquipSkill.h"
#include "castle_Food.h"
#include "castle_Gemstone.h"

struct Color8;

namespace GameFont {
void DrawCenterAlign(float,float,float,const Color8&,const wchar_t*);
int GetWidth(const wchar_t *) __attribute__((noinline));
int GetMaxWidth(void) __attribute__((noinline));
int GetMaxHeight(void) __attribute__((noinline,used));
}

namespace GameFontHelper {
namespace EquipSkill {
int GetMaxWidth(void) __attribute__((noinline,used));
int GetCloseWidth(const ::EquipSkill *) __attribute__((noinline,used));
}

namespace Food {
int GetCloseWidth(int) __attribute__((noinline,used));
}

namespace Gemstone {
int GetCloseWidth(int) __attribute__((noinline,used));
}
}

#endif
