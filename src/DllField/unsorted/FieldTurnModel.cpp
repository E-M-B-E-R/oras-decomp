#include "types.h"

// Turns a model toward an actor.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Map7C;
struct Unk_Place38;
struct Unk_Tile;
struct Unk_Key16;
struct Unk_Pair;
struct Unk_Row20f;
struct Unk_KeyC;
struct Unk_Load28;
struct Unk_Data5278;
struct Unk_Pane28;
struct Unk_Row24f;
struct Unk_Row18f;
struct Unk_Obj4230;
struct Unk_HasB4;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u16* f_DllField_00000A40(void* a0, u32 a1);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B40(void* a0);
void f_DllField_00000D08(void* a0, Unk_Place38* a1);
u32 f_DllField_00002480(void* a0);
Unk_Obj4230* f_DllField_00004230(void* a0);
void f_DllField_000042A8(void* a0, u32 a1, u32 a2);
void f_DllField_000042B0(void* a0, const Vec3* a1, const Vec3* a2);
void f_DllField_000042B8(void* a0, f32 a1);
void f_DllField_0008345C(Unk_Place38* a0, f32* a1, f32* a2);
void f_DllField_00090314(Unk_Place38* a0, void* a1, Unk_Map7C* a2);
}

extern const Unk_Row24f data_DllField_000F9630[];
extern const s32 data_DllField_000F36E0[][2][2];
extern const Unk_Row18f data_DllField_000FCF8C;
extern const u32 data_DllField_000FAB38[4];
extern const s32 data_DllField_000F3760[5];

struct Unk_Map7C {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Place38 {
    u32 unk_0[14];
};

struct Unk_Tile {
    u16 unk_0;
    u8 pad_2[0x2];
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

struct Unk_Key16 {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_Pair {
    u32 unk_0;
    f32 unk_4;
};

struct Unk_Row20f {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
};

struct Unk_KeyC {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_Load28 {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    void* unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;

    Unk_Load28() : unk_0(16), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};

struct Unk_Data5278 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_Pane28 {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;
};

extern "C" const Unk_Row24f data_DllField_000F9630[];
extern "C" const s32 data_DllField_000F36E0[][2][2];
extern "C" const s32 data_DllField_000F3760[5];
extern "C" const Unk_Row18f data_DllField_000FCF8C;
extern "C" const u32 data_DllField_000FAB38[4];

struct Unk_Row24f {
    u32 unk_0;
    f32 unk_4;
    f32 unk_8;
    u32 unk_C;
    f32 unk_10;
    u32 unk_14;
    u32 unk_18;
    f32 unk_1C;
    u32 unk_20;
};

struct Unk_Row18f {
    f32 unk_0;
    u8 pad_4[0x10];
    s32 unk_14;
};

struct Unk_Obj4230 {
    u8 pad_0[0x88];
    Vec3 unk_88;
    u8 pad_94[0x8];
    void* unk_9C;
};

struct Unk_G0 {
    u8* unk_0;
    u8 pad_4[0x20];
    void* unk_24;
};

struct Unk_G1C {
    u8 pad_0[0x1C];
    Unk_G0* unk_1C;
};

struct Unk_HasCc {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_At7CD68 {
    void* unk_0;
    u8 pad_4[0x14];
    Unk_HasCc* unk_18;
    u8 pad_1C[0x4];
    Unk_Map7C* unk_20;
    u8 pad_24[0x8];
    Unk_G1C* unk_2C;
};

struct Unk_In4C {
    u8 pad_0[0x30];
    u32 unk_30;
    u8 pad_34[0x18];
    f32 unk_4C;
};

struct Unk_HasB4 {
    u8 pad_0[0x30];
    f32 unk_30[7];
    f32 unk_4C;
    u8 pad_50[0x64];
    Unk_In4C* unk_B4;
};

//! DllField:0x0007CD68 f_DllField_0007CD68 set=fpreg
extern "C" void f_DllField_0007CD68(Unk_At7CD68* a0, u32 a1, u32 a2) {
    if (*f_DllField_00000A40(a0->unk_2C->unk_1C->unk_0 + 0x13140, 0x4049) && a1) {
        return;
    }
    Unk_Obj4230* source = f_DllField_00004230(a0->unk_0);
    Vec3 turn = source->unk_88;
    if (source->unk_9C != 0) {
        void* member = f_DllField_00000B30(source->unk_9C, 0);
        if (member != 0) {
            u32 kind = f_DllField_00000B40(member);
            u32 sex = f_DllField_00002480(member);
            Unk_Vector3 at(0.0f, 0.0f, 0.0f);
            void* actor = a0->unk_18->unk_C;
            Unk_Place38 place;
            f_DllField_00090314(&place, a0->unk_20->unk_7C, a0->unk_20);
            f_DllField_00000D08(actor, &place);
            f_DllField_0008345C(&place, &at.x, &at.z);
            void* model = a0->unk_2C->unk_1C->unk_24;
            f_DllField_000042A8(model, kind, sex);
            f_DllField_000042B0(model, &turn, &at);
            if (a2) {
                f_DllField_000042B8(model, 0.75f);
            }
            return;
        }
    }
    f_DllField_00000330(0, 0, 0);
}
