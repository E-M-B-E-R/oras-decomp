// file: src/main/unsorted/f_DllGts_0001B6C4__DllGts_0x0001B6C4.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
struct Unk_GtsPart {
    virtual ~Unk_GtsPart();
};
struct Unk_GtsWork {
    virtual void vf0();
    virtual ~Unk_GtsWork();
};
struct Unk_GtsCall {
    u8 pad_0[0x10];
    u8 unk_10;
};
struct Unk_GtsMain {
    virtual ~Unk_GtsMain();
    u8 pad_4[0x11];
    bool unk_15;
    u8 pad_16[6];
    Unk_GtsCall* unk_1C;
};
struct Unk_GtsProc {
    u8 pad_0[0x40];
    Unk_GtsMain* unk_40;
    void* unk_44;
    u8 pad_48[8];
    Unk_GtsWork* unk_50;
    Unk_GtsWork* unk_54;
    u8 pad_58[0x1D0];
    Unk_GtsPart* unk_228;
    u8 pad_22C[0x14];
    Unk_GtsPart* unk_240;
    Unk_GtsPart* unk_244;
    u8 pad_248[0x1C];
    Unk_GtsPart* unk_264;
    Unk_GtsPart* unk_268;
    u8 pad_26C[0x4234];
    void* unk_44A0;
};
extern "C" {
void f_DllGts_00000E5C(void* call, u32 a1);
bool f_DllGts_00000E64(void* a0);
void f_DllGts_00000E6C(void* a0);
void* f_DllGts_00000BEC();
void f_DllGts_00000E74(void* a0);
void f_DllGts_0000C08C(void* a0);
void f_DllGts_000001EC(void* memory);
}
template <class T>
static inline void Delete(T* p) {
    if (p != 0) {
        delete p;
    }
}
//! DllGts:0x0001B6C4 f_DllGts_0001B6C4
extern "C" bool f_DllGts_0001B6C4(Unk_GtsProc* self) {
    if (self->unk_40->unk_15) {
        Unk_GtsCall* call = self->unk_40->unk_1C;
        if (call != 0 && call->unk_10 == 1) {
            f_DllGts_00000E5C(call, 4);
        }
        return false;
    }
    if (f_DllGts_00000E64(self->unk_44)) {
        f_DllGts_00000E6C(self->unk_44);
        return false;
    }
    f_DllGts_00000E74(f_DllGts_00000BEC());
    f_DllGts_0000C08C(self->unk_40);
    Delete(self->unk_40);
    f_DllGts_000001EC(self->unk_44A0);
    Delete(self->unk_228);
    Delete(self->unk_54);
    Delete(self->unk_50);
    Delete(self->unk_244);
    Delete(self->unk_240);
    Delete(self->unk_268);
    Delete(self->unk_264);
    return true;
}
