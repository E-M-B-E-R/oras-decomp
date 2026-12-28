// file: src/main/unsorted/_ZN9xy_system8sequence27CommandPlayGMPAnimationPoke3vf7Ev__DllSequence_0x000102F0.cpp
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

//! DllSequence:0x000102F0 _ZN9xy_system8sequence27CommandPlayGMPAnimationPoke3vf7Ev
extern "C" void f_DllSequence_00000280(void* memory);
struct Unk_AnimeFile {
    u8 pad_0[0x18];
    void* data;
};
namespace xy_system {
namespace sequence {
class CommandPlayGMPAnimationPoke {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 pad_4[0x40];
    Unk_AnimeFile unk_44[3];
    Unk_Owned* unk_98[3];
    Unk_Owned* unk_A4[3];
};
void CommandPlayGMPAnimationPoke::vf7() {
    for (s32 i = 0; i < 3; i++) {
        if (unk_98[i] != 0) {
            delete unk_98[i];
            unk_98[i] = 0;
        }
        if (unk_A4[i] != 0) {
            delete unk_A4[i];
            unk_A4[i] = 0;
        }
        Unk_AnimeFile* file = &unk_44[i];
        if (file->data != 0) {
            f_DllSequence_00000280(file->data);
            file->data = 0;
        }
    }
}
}
}
