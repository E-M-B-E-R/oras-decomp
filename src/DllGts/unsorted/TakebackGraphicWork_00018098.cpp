#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// netapp::gts::TakebackGraphicWork is the game's name; every other name and the fields are guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

extern "C" {
void f_DllGts_0000070C(u32, u32);
u32 f_DllGts_000002A4(void*, u32);
void f_DllGts_00000734(u32, u32, u32);
extern const u32 data_DllGts_0001D04C[];
}

namespace netapp {
namespace gts {

class Unk_TakebackGraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_TakebackGraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1);
};

class TakebackGraphicWork : public Unk_TakebackGraphicWorkBase, public Unk_TakebackGraphicWorkListener {
public:
    virtual void Handle5(u32 a1);

    void SetMode(u32 mode) {
        unk_144 = mode;
        f_DllGts_0000070C(unk_14C, 1);
        f_DllGts_00000734(unk_14C, f_DllGts_000002A4(this, 1), data_DllGts_0001D04C[mode]);
    }

    u8 pad_78[0xcc];
    u32 unk_144;
    u8 pad_148[0x4];
    u32 unk_14C;
};

//! DllGts:0x00018098 _ZN6netapp3gts19TakebackGraphicWork7Handle5Ej set=fpreg
//! DllGts:0x0001BE98 _ZThn116_N6netapp3gts19TakebackGraphicWork7Handle5Ej set=fpreg
void TakebackGraphicWork::Handle5(u32 a1) {
    if (a1 == 0x94) {
        SetMode(0);
    } else if (a1 == 0x98) {
        SetMode(1);
    }
}

}
}
