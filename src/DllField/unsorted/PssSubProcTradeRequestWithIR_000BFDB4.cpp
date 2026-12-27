#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 80 bytes.
// PssSubProcTradeRequestWithIR is the game's name; every other name and the fields are guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

extern "C" {
class Unk_Id;
class Unk_Friend;
void* f_DllField_000005C8(u32);
void f_DllField_000054C0(Unk_Id*, u32, u32);
u32 f_DllField_00000768(void*, Unk_Id*);
Unk_Id f_DllField_000005A0(void*);
u32 f_DllField_00003D00(Unk_Friend*, Unk_Id*);
u32 f_DllField_00000878(u32, Unk_Friend*);
void f_DllField_000055D8();
}

class Unk_Id {
public:
    u32 unk_0[4];
};

class Unk_Friend {
public:
    Unk_Id unk_0;
    u32 unk_10;
};

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class Unk_PssSubProcTradeRequestWithIRBase {
public:
    virtual void Vf0();

    u8 pad_4[0x4c];
};

class Unk_PssSubProcTradeRequestWithIRListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(u32 a1, u32 a2);
};

class PssSubProcTradeRequestWithIR : public Unk_PssSubProcTradeRequestWithIRBase, public Unk_PssSubProcTradeRequestWithIRListener {
public:
    virtual void Handle3(u32 a1, u32 a2);

    u8 pad_54[0xc];
    u32 unk_60;
    u8 pad_64[0x24];
    Unk_Friend unk_88;
    u8 pad_9C[0x6];
    u8 unk_A2;
};

//! DllField:0x000BFDB4 _ZN5field9subscreen3pss7subproc28PssSubProcTradeRequestWithIR7Handle3Ejj set=fpreg
//! DllField:0x000EA3A8 _ZThn80_N5field9subscreen3pss7subproc28PssSubProcTradeRequestWithIR7Handle3Ejj set=fpreg
void PssSubProcTradeRequestWithIR::Handle3(u32 a1, u32 a2) {
    void* list = f_DllField_000005C8(unk_60);
    Unk_Id id;
    f_DllField_000054C0(&id, a1, a2);
    if (!f_DllField_00000768(list, &id)) {
        Unk_Friend other;
        other.unk_0 = id;
        other.unk_10 = 1;
        unk_88 = other;
        Unk_Id own = f_DllField_000005A0(list);
        if (f_DllField_00003D00(&unk_88, &own)) {
            unk_A2 = 1;
        }
        if (f_DllField_00000878(unk_60, &unk_88)) {
            f_DllField_000055D8();
        }
    }
}

}
}
}
}
