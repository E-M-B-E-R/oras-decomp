#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 8 bytes.
// netapp::gts::EnterMainSystem is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllGts_0000FE98(u32);
void* f_DllGts_00000514(u32);
void f_DllGts_0000057C(void*, u8*, u32);
void f_DllGts_000005C4(u32, u32);
}

class Unk_Buffer {
public:
    u32 GetSize() const { return unk_4 - unk_0; }

    u8* unk_0;
    u8* unk_4;
};

class Unk_Net {
public:
    u8 pad_0[0x10];
    u32 unk_10;
};

namespace netapp {
namespace gts {

class Unk_EnterMainSystemBase {
public:
    virtual void Vf0();

    u8 pad_4[0x4];
};

class Unk_EnterMainSystemListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Handle6(Unk_Buffer* a1);
};

class EnterMainSystem : public Unk_EnterMainSystemBase, public Unk_EnterMainSystemListener {
public:
    virtual void Handle6(Unk_Buffer* a1);

    u8 pad_C[0x4];
    Unk_Net* unk_10;
    u8 pad_14[0xcc];
    u8 unk_E0;
    u8 pad_E1[0x3];
    u32 unk_E4;
};

//! DllGts:0x0000570C _ZN6netapp3gts15EnterMainSystem7Handle6EP10Unk_Buffer
//! DllGts:0x0001C1D8 _ZThn8_N6netapp3gts15EnterMainSystem7Handle6EP10Unk_Buffer
void EnterMainSystem::Handle6(Unk_Buffer* a1) {
    unk_E0 = 1;
    f_DllGts_0000FE98(unk_E4);
    u32 size = a1->GetSize();
    u8* data = a1->unk_0;
    f_DllGts_0000057C(f_DllGts_00000514(unk_10->unk_10), data, size);
    size = a1->GetSize();
    f_DllGts_000005C4(unk_10->unk_10, size);
}

}
}
