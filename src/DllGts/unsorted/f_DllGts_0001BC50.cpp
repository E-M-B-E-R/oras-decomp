// file: src/main/unsorted/_ZThn116_N16Unk_InputGraphic6HandleEjj__DllGts_0x0001BC50.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! DllGts:0x0001BC50 _ZThn116_N16Unk_InputGraphic6HandleEjj set=fpreg
struct Unk_Listener { virtual void vf0(); virtual void vf1(); virtual void vf2(u32 kind); };
extern "C" u32 f_DllGts_000007BC(u32 button);
class Unk_Graphic {
public:
    virtual void Draw();
    u8 pad_4[0x70];
};
class Unk_Handler {
public:
    virtual bool Handle(u32 button, u32 used);
    u8 pad_4[0x18];
};
class Unk_InputGraphic : public Unk_Graphic, public Unk_Handler {
public:
    virtual void Draw();
    virtual bool Handle(u32 button, u32 used);
    Unk_Listener* listener;
    u32 unk_94;
    u32 kind;
};
static bool Unused(u32 used) {
    if (used != 0) {
        return false;
    }
    return true;
}
bool Unk_InputGraphic::Handle(u32 button, u32 used) {
    if (listener != 0 && f_DllGts_000007BC(button) != 0 && kind == 6) {
        listener->vf2(6);
        return false;
    }
    return Unused(used);
}
