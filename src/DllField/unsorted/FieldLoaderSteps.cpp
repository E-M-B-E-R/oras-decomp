#include "types.h"

// The steps of a loader.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_From14;
struct Unk_Loader;
struct Unk_Bits3;
struct Unk_Quest;

extern "C" {
u32 f_DllField_0008BC18(Unk_Loader* a0, void* a1, u32 a2);
bool f_DllField_0008BD00(void* a0, u32 a1);
bool f_DllField_0008BDB8(Unk_Loader* a0, Unk_From14* a1);
}

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Set48 {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_Part24 {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x30];
    void* unk_3C;
    void* unk_40;
    Unk_Freed* unk_44;
    Unk_Freed* unk_48;
    void* unk_4C;
    void* unk_50;
    Unk_Freed* unk_54;
    Unk_Freed* unk_58;
    u8 unk_5C;
};

struct Unk_Res28 {
    u8 pad_0[0x48];
    void* unk_48;
    Unk_Set48* unk_4C;
};

struct Unk_From14 {
    u8 pad_0[0x14];
    Unk_Res28* unk_14;
};

struct Unk_Loader {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x14];
    Unk_From14* unk_1C;
    Unk_Set48* unk_20;
    void* unk_24;
    Unk_Res28* unk_28;
    u32 unk_2C;
    u8 unk_30;
};

static void NextState(Unk_Loader* a0) {
    a0->unk_4++;
    a0->unk_2C = 0;
}

struct Unk_Bits3 {
    u16 unk_0;
    u8 unk_2;
};

struct Unk_Quest {
    u8 pad_0[0x1C];
    u32 unk_1C[12];
    u32 unk_4C[2];
};

//! DllField:0x0001C72C f_DllField_0001C72C set=fpreg
extern "C" u32 f_DllField_0001C72C(Unk_Loader* a0) {
    Unk_From14* from = a0->unk_1C;
    switch (a0->unk_4) {
    case 0:
        if (!f_DllField_0008BDB8(a0, from)) {
            break;
        }
        NextState(a0);
    case 1:
        if (!f_DllField_0008BD00(a0->unk_24, 0)) {
            break;
        }
        NextState(a0);
    case 2: {
        u8 kind = static_cast<Unk_Part24*>(a0->unk_24)->unk_5C;
        if (!f_DllField_0008BC18(a0, from, kind)) {
            break;
        }
        if (kind <= 2) {
            return 1;
        }
        NextState(a0);
    }
    case 3:
        if (a0->unk_30) {
            a0->unk_30 = 0;
            a0->unk_4 = 0;
        }
        break;
    }
    return 0;
}
