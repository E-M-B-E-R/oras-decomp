#include "types.h"

// One call for each kind of thing that can be made.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_UHeldAll;
struct Unk_YSpot18;

extern "C" {
void f_DllField_00001F80(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00001F90(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00001FA0(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00001FF8(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00002110(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00002160(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00002168(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_000021B8(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00002228(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, f32 a7);
void f_DllField_00005BC8(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00005BD0(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
}

class Unk_UKill4 {
public:
    virtual void vf00();
    virtual void vf04();
};

struct Unk_UHeldAll {
    u32 unk_0;
    u8 pad_4[0x18];
    void* unk_1C[12];
    void* unk_4C[4];
    Unk_UKill4* unk_5C[2];
    Unk_UKill4* unk_64[2];
    Unk_UKill4* unk_6C[6];
    Unk_UKill4* unk_84[6];
};

struct Unk_AtE6584 {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_YWord8 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[8];
    f32 unk_14;
};

struct Unk_YSpot18 {
    u8 pad_0[0x18];
    Vec3* unk_18;
};

//! DllField:0x000E6584 f_DllField_000E6584 set=fpreg
extern "C" void f_DllField_000E6584(Unk_AtE6584* a0, u32 a1, Unk_YWord8* a2, u32 a3, u32 a4, u32 a5) {
    switch (a1) {
    case 1:
        f_DllField_00005BC8(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 2:
        f_DllField_00001F90(a0->unk_C, &a2->unk_8, a3, a4, a5, 0);
        break;
    case 3:
        f_DllField_00001FA0(a0->unk_C, &a2->unk_8, a3, a4, a5, 0);
        break;
    case 4:
        f_DllField_00005BD0(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 5:
        f_DllField_00001F80(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 18:
        f_DllField_00002228(a0->unk_C, &a2->unk_8, a3, a4, a5, 1, 0, a2->unk_14);
        break;
    case 6:
    case 7:
        f_DllField_000021B8(a0->unk_C, &a2->unk_8, a3, a4, a5, 0);
        break;
    case 8:
        f_DllField_00001FF8(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 9:
        f_DllField_00002160(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 10:
        f_DllField_00002110(a0->unk_C, &a2->unk_8, a3, a4, a5);
        break;
    case 11:
        f_DllField_00002168(a0->unk_C, &a2->unk_8, a3, a4, a5, 0);
        break;
    }
}
