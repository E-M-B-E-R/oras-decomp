// file: src/main/unsorted/f_DllTrialDownload_00002AE4__DllTrialDownload_0x00002AE4.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllTrialDownload:0x00002AE4 f_DllTrialDownload_00002AE4
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
class Unk_Screen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};
static void SafeClose(Unk_Screen*& screen) {
    if (screen != 0) {
        screen->Close();
        screen = 0;
    }
}

extern "C" {
void* f_DllTrialDownload_00000210();
void* f_DllTrialDownload_00000218(void* a);
bool f_DllTrialDownload_00000220(void* a);
void f_DllTrialDownload_00000358(void* memory);
void f_DllTrialDownload_00000360(void* heap);
void f_DllTrialDownload_00000368(void* a, u32 b, u32 c);
}
static void SafeFree(void*& memory) {
    if (memory != 0) {
        f_DllTrialDownload_00000358(memory);
        memory = 0;
    }
}
struct Unk_TrialProc {
    u8 pad_0[0x28];
    u32 heap[6];
    Unk_Screen* unk_40;
    Unk_Screen* unk_44;
    const u8* unk_48;
    u8 pad_4C[0x68];
    Unk_Owned* unk_B4;
    u32 unk_B8;
    void* unk_BC;
    void* unk_C0;
    u32 unk_C4;
    void* unk_C8;
    u32 unk_CC;
    Unk_Owned* unk_D0;
    void* unk_D4;
};
extern "C" u32 f_DllTrialDownload_00002AE4(Unk_TrialProc* me) {
    SafeClose(me->unk_44);
    SafeClose(me->unk_40);
    SafeDelete(me->unk_B4);
    SafeDelete(me->unk_D0);
    SafeFree(me->unk_BC);
    SafeFree(me->unk_C0);
    SafeFree(me->unk_D4);
    SafeFree(me->unk_C8);
    f_DllTrialDownload_00000360(me->heap);
    if (me->unk_48[0] == 0 &&
        f_DllTrialDownload_00000220(f_DllTrialDownload_00000218(f_DllTrialDownload_00000210()))) {
        f_DllTrialDownload_00000368(f_DllTrialDownload_00000218(f_DllTrialDownload_00000210()), 1, 8);
    }
    return 1;
}
