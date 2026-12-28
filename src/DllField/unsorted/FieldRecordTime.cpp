#include "types.h"

// A record with its time as three numbers.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Row4C;
struct Unk_Row69;
class Unk_VtJ8;

extern "C" {
Unk_Row4C* f_DllField_000037D0(u32 a0, u32 a1);
Unk_Row69* f_DllField_000037D8(u32 a0, u32 a1);
Unk_VtJ8* f_DllField_000037E8(void* a0, u32 a1, u32 a2);
u8 f_DllField_000037E0(u32 a0);
void f_DllField_00002C80(void* a0, u32 a1, void* a2);
void f_DllField_00003048(void* a0, u32 a1, void* a2);
void f_DllField_000037F0(void* a0, u32 a1);
void f_DllField_000037F8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
}

struct Unk_Row4C {
    u8 pad_0[0x4C];
    u32 unk_4C;
};

struct Unk_Row69 {
    u8 pad_0[0x3C];
    u16 unk_3C;
    u16 unk_3E;
    u8 pad_40[0x28];
    u8 unk_68;
    u8 unk_69;
};

class Unk_VtJ8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Unk_JFirst {
    u8* unk_0;
};

struct Unk_AtE4FC0 {
    u8 pad_0[0x4];
    u32 unk_4;
    Unk_JFirst* unk_8;
    u32 unk_C;
    u32 unk_10;
};

//! DllField:0x000E4FC0 f_DllField_000E4FC0 set=fpreg set=fpreg
extern "C" s32 f_DllField_000E4FC0(Unk_AtE4FC0* a0, void* a1) {
    Unk_Row4C* time = f_DllField_000037D0(a0->unk_C, a0->unk_10);
    Unk_Row69* row = f_DllField_000037D8(a0->unk_C, a0->unk_10);
    u32 kind = row->unk_68;
    if (kind == 0) {
        kind = f_DllField_000037E0(100) + 1;
    }
    Unk_VtJ8* text = f_DllField_000037E8(row, a0->unk_4, kind);
    f_DllField_000037F0(text, 1);
    u32 number = row->unk_3E;
    if (row->unk_69 != 0) {
        number = row->unk_3C;
    }
    u32 hours = time->unk_4C / 10000;
    u32 minutes = time->unk_4C % 10000 / 100;
    f_DllField_000037F8(text, number, hours, minutes, time->unk_4C % 100);
    Unk_VtJ8* last = text;
    s32 answer = 5;
    if (last != 0) {
        if (f_DllField_000037D8(a0->unk_C, a0->unk_10)->unk_69 != 0) {
            answer = 11;
        } else {
            f_DllField_00003048(a1, 1, last);
        }
        last->vf08();
    }
    f_DllField_00002C80(a1, 0, a0->unk_8->unk_0 + 0x129A0);
    return answer;
}
