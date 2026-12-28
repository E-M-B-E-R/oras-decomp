// file: src/main/unsorted/_ZN9xy_system8sequence21CommandCreateParticle3vf7Ev__DllSequence_0x0000AD1C.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllSequence:0x0000AD1C _ZN9xy_system8sequence21CommandCreateParticle3vf7Ev
extern "C" void f_DllSequence_00000280(void* memory);
namespace xy_system {
namespace sequence {
class CommandCreateParticle {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    void DeleteParts() {
        if (unk_40 != 0) {
            delete unk_40;
            unk_40 = 0;
        }
        if (unk_48 != 0) {
            f_DllSequence_00000280(unk_48);
            unk_48 = 0;
        }
    }
    u8 pad_4[0x3C];
    Unk_Owned* unk_40;
    Unk_Owned* unk_44;
    void* unk_48;
};
void CommandCreateParticle::vf7() {
    if (unk_44 != 0) {
        delete unk_44;
        unk_44 = 0;
        DeleteParts();
    }
}
}
}
