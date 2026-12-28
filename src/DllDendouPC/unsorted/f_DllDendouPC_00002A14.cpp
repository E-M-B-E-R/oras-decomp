// file: src/main/unsorted/f_DllDendouPC_00002A14__DllDendouPC_0x00002A14.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllDendouPC:0x00002A14 f_DllDendouPC_00002A14
struct Unk_DendouLoad {
    virtual ~Unk_DendouLoad();
    bool Close();
    u8 pad_4[0xC];
    void* unk_10;
    void* unk_14;
    u8 pad_18[0xC];
    void* unk_24;
    u8 unk_28;
    bool unk_29;
    bool unk_2A;
    bool unk_2B;
};
struct Unk_DendouGraphics {
    u8 pad_0[8];
    Unk_Owned* system;
    u8 pad_C[0x80];
    Unk_DendouLoad* unk_8C;
    u8 pad_90[0x24];
    void* unk_B4;
    Unk_Owned* unk_B8;
};
extern "C" {
void f_DllDendouPC_00000278(void*);
bool f_DllDendouPC_000004F8(void*);
void f_DllDendouPC_00000500(void*, void*);
void f_DllDendouPC_00000508(void*);
void f_DllDendouPC_00000510(void*);
void f_DllDendouPC_00000518(void*);
void f_DllDendouPC_00000520(void*);
void f_DllDendouPC_00000528(void*, void*);
}
inline bool Unk_DendouLoad::Close() {
    unk_2B = false;
    if (unk_24 != 0) {
        if (!f_DllDendouPC_000004F8(unk_24)) {
            return false;
        }
        if (unk_2A == true) {
            if (unk_24 != 0) {
                f_DllDendouPC_00000528(unk_24, unk_10);
                unk_2A = false;
            }
            return false;
        }
        f_DllDendouPC_00000500(unk_14, unk_24);
        unk_24 = 0;
        unk_29 = false;
    }
    return true;
}
extern "C" bool f_DllDendouPC_00002A14(Unk_DendouGraphics* me) {
    if (me->system == 0) {
        return true;
    }
    if (me->unk_B4 != 0) {
        f_DllDendouPC_00000278(me->unk_B4);
        me->unk_B4 = 0;
    }
    if (me->unk_B8 != 0) {
        delete me->unk_B8;
        me->unk_B8 = 0;
    }
    if (!me->unk_8C->Close()) {
        return false;
    }
    delete me->unk_8C;
    f_DllDendouPC_00000508(me->system);
    f_DllDendouPC_00000510(me->system);
    f_DllDendouPC_00000518(me->system);
    f_DllDendouPC_00000520(me->system);
    delete me->system;
    me->system = 0;
    return true;
}
