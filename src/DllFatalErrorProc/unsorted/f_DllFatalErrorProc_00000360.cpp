// file: src/main/unsorted/f_DllFatalErrorProc_00000360__DllFatalErrorProc_0x00000360.cpp
#include "types.h"
// Every name that is not the game's is a guess.
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_DllFatalErrorProc_000001B8 { public: ~t_DllFatalErrorProc_000001B8(); u32 unk_0; };
class t_DllFatalErrorProc_000001C0 { public: ~t_DllFatalErrorProc_000001C0(); u32 unk_0; };
//! DllFatalErrorProc:0x00000360 f_DllFatalErrorProc_00000360
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
struct Unk_Proc {
    u8 pad_0[0x28];
    void* unk_28;
    void* unk_2C;
    void* unk_30;
    Unk_Owned* unk_34;
    t_DllFatalErrorProc_000001C0* unk_38;
    Unk_Owned* unk_3C;
    void* unk_40;
    void* unk_44;
    Unk_Owned* unk_48;
    Unk_Owned* unk_4C;
    Unk_Owned* unk_50;
    t_DllFatalErrorProc_000001B8* unk_54;
};
extern "C" {
void f_DllFatalErrorProc_000001A8(void*, void*);
void f_DllFatalErrorProc_000001B0(void*, void*);
void f_DllFatalErrorProc_000001C8(void*);
void f_DllFatalErrorProc_000001D0(void*);
u32 f_DllFatalErrorProc_00000360(Unk_Proc* proc) {
    f_DllFatalErrorProc_000001A8(proc->unk_38, proc->unk_40);
    f_DllFatalErrorProc_000001B0(proc->unk_38, proc->unk_44);
    delete proc->unk_3C;
    delete proc->unk_54;
    delete proc->unk_50;
    delete proc->unk_48;
    delete proc->unk_4C;
    SafeDelete(proc->unk_38);
    f_DllFatalErrorProc_000001C8(proc->unk_30);
    proc->unk_30 = 0;
    delete proc->unk_34;
    f_DllFatalErrorProc_000001D0(proc->unk_2C);
    f_DllFatalErrorProc_000001D0(proc->unk_28);
    return 1;
}
}
