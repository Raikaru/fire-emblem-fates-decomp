#ifndef FATES_VPS_WAVE37_GAMEFONT_H
#define FATES_VPS_WAVE37_GAMEFONT_H

struct EquipSkill {
    const wchar_t *GetName(void) const __attribute__((noinline));
};

namespace castle {
namespace Food {
struct Data {
    const wchar_t *GetName(void) const __attribute__((noinline));
};
Data *GetData(int) __attribute__((noinline));
}

namespace Gemstone {
struct Data {
    const wchar_t *GetName(void) const __attribute__((noinline));
};
Data *GetData(int) __attribute__((noinline));
}
}

namespace GameFont {
int GetWidth(const wchar_t *) __attribute__((noinline));
int GetMaxWidth(void) __attribute__((noinline));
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
