// file: src/main/unsorted/_ZN7contest4Main3vf3Ev__DllContest_0x0000DE34.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! DllContest:0x0000DE34 _ZN7contest4Main3vf3Ev
extern "C" void f_DllContest_000001A0(void* memory);
class Unk_Owned { public: virtual ~Unk_Owned(); };
class Unk_Scene { public: virtual ~Unk_Scene(); virtual void vf2(); virtual void vf3(); };
namespace contest {
class Main {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 pad_4[8];
    Unk_Scene* unk_C;
    u8 pad_10[0x14];
    void* unk_24;
    void* unk_28;
    void* unk_2C;
    u8 pad_30[0x14];
    Unk_Owned* unk_44;
    Unk_Owned* unk_48;
};
}
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
static void SafeFree(void*& memory) {
    if (memory != 0) {
        f_DllContest_000001A0(memory);
        memory = 0;
    }
}
void contest::Main::vf3() {
    if (unk_C != 0) {
        unk_C->vf3();
        SafeDelete(unk_C);
    }
    SafeFree(unk_24);
    SafeFree(unk_28);
    SafeFree(unk_2C);
    SafeDelete(unk_44);
    SafeDelete(unk_48);
}
