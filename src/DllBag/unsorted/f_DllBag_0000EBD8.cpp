// file: src/main/unsorted/f_DllBag_0000EBD8__DllBag_0x0000EBD8.cpp
#include "types.h"

// Steps of the bag screen. All names are guesses.

//! DllBag:0x0000EBD8 f_DllBag_0000EBD8 set=fpreg
struct Unk_UseGame {
    u8 unk_0[0x1C];
    void* unk_1C;
};
struct Unk_UseOwner {
    u32 unk_0;
    Unk_UseGame* unk_4;
};
struct Unk_UseState {
    u8 unk_0[0x58];
    void* unk_58;
};
struct Unk_UseScreen {
    u8 unk_0[8];
    Unk_UseOwner unk_8;
    u8 unk_10[0x48];
    Unk_UseState* unk_58;
};
extern "C" {
bool f_DllBag_00000388(void*, u32);
u32 f_DllBag_00000400(void*);
u32 f_DllBag_000003F8(void*);
bool f_DllBag_000008E8(void*);
u32 f_DllBag_00000478(void*);
u32 f_DllBag_000008F0(void*);
}
extern "C" bool f_DllBag_0000EBD8(Unk_UseScreen* me, u32 item) {
    Unk_UseOwner* owner = &me->unk_8;
    Unk_UseState* state = me->unk_58;
    if (f_DllBag_00000388(state->unk_58, 2)) {
        return false;
    }
    u32 species = f_DllBag_00000400(state->unk_58);
    u32 form = f_DllBag_000003F8(state->unk_58);
    if (item == 0x1D2) {
        if (species == 0x1EC && form == 0) {
            if (!f_DllBag_000008E8(state->unk_58)) {
                return false;
            }
            if (f_DllBag_00000478(state->unk_58) != 3 && f_DllBag_000008F0(owner->unk_4->unk_1C) < 3) {
                return true;
            }
        }
    } else if (item == 0x27E) {
        if (species == 0x281 || species == 0x282 || species == 0x285) {
            return true;
        }
    } else if (item == 0x274) {
        if (species == 0x286 && form == 0) {
            return true;
        }
    } else if (item == 0x275) {
        if (species == 0x286 && (form == 1 || form == 2)) {
            return true;
        }
    } else if (item == 0x2FD) {
        if (species == 0x2D0 && form == 0) {
            return true;
        }
    }
    return false;
}
