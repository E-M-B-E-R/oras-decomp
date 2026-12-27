#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 92 bytes.
// All names and fields are guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

struct Unk_Block {
    Unk_Block();

    f32 values[8];
};

extern "C" {
u32 sub_0053A378(void*, u32, u32, u32, Unk_Block);
}

namespace nn {
namespace nex {

class Unk_Unk_DataStoreLogicServerClientTemplateBase {
public:
    virtual void Vf0();

    u8 pad_4[0x58];
};

class Unk_Unk_DataStoreLogicServerClientTemplateListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual u32 Handle12(u32 a1, u32 a2, u32 a3, Unk_Block a4);
};

class Unk_DataStoreLogicServerClientTemplate : public Unk_Unk_DataStoreLogicServerClientTemplateBase, public Unk_Unk_DataStoreLogicServerClientTemplateListener {
public:
    virtual u32 Handle12(u32 a1, u32 a2, u32 a3, Unk_Block a4);
};

//! 0x0053A308 _ZN2nn3nex38Unk_DataStoreLogicServerClientTemplate8Handle12Ejjj9Unk_Block set=fpreg
//! 0x004F2750 _ZThn92_N2nn3nex38Unk_DataStoreLogicServerClientTemplate8Handle12Ejjj9Unk_Block set=fpreg
u32 Unk_DataStoreLogicServerClientTemplate::Handle12(u32 a1, u32 a2, u32 a3, Unk_Block a4) {
    return sub_0053A378(this, a1, a2, a3, a4);
}

}
}
