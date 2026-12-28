// file: src/main/unsorted/_ZThn116_N3app3pss11pss_profile11GraphicWork3vf2Ej__0x004EFC00.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x004EFC00 _ZThn116_N3app3pss11pss_profile11GraphicWork3vf2Ej
extern "C" u32 sub_00341B34(void* self);
extern "C" u32 sub_00341960(void* self, u32 value);
extern "C" u32 sub_003417B0(void* self, u32 value);
namespace app { namespace pss { namespace pss_profile {
class Unk_First { public: virtual void first0(); u32 unk_4[28]; };
class Unk_Second { public: virtual void vf0(); virtual void vf1(); virtual bool vf2(u32 value); };
class GraphicWork : public Unk_First, public Unk_Second { public: virtual bool vf2(u32 value); };
bool GraphicWork::vf2(u32 value) {
    if (sub_00341B34(this) != 0) {
        return false;
    }
    if (sub_00341960(this, value) != 0) {
        return false;
    }
    if (sub_003417B0(this, value) == 0) {
        return true;
    }
    return false;
}
}}}
