// file: src/main/unsorted/f_DllPssCharaMenu_00003504__DllPssCharaMenu_0x00003504.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllPssCharaMenu:0x00003504 f_DllPssCharaMenu_00003504
class Unk_View {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void Update();
};
struct Unk_Screen { void* unk_0; };
struct Unk_Work { u32 unk_0; Unk_Screen* unk_4; u32 unk_8; Unk_View* unk_C; };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* m_work; };
extern "C" u32 f_DllPssCharaMenu_000007C4(Unk_Work*);
extern "C" void f_DllPssCharaMenu_00000630(void*);
extern "C" bool f_DllPssCharaMenu_00003504(Unk_Proc* proc) {
    Unk_Work* work = proc->m_work;
    u32 busy = f_DllPssCharaMenu_000007C4(work);
    if (work->unk_C != 0) {
        work->unk_C->Update();
    }
    f_DllPssCharaMenu_00000630(work->unk_4->unk_0);
    if (busy != 0) {
        return false;
    }
    return true;
}
