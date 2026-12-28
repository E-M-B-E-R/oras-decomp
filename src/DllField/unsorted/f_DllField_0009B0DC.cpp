// file: src/main/unsorted/f_DllField_0009B0DC__DllField_0x0009B0DC.cpp
// The same shape as DllField:0x0009AA80 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_WalkList;

struct Unk_Walker {
    u8 pad_0[0x8B4];
    Unk_WalkList* unk_8B4;
};

struct Unk_WalkWork {
    Unk_Walker* GetCharacter() { return m_character; }
    void* GetArea() { return m_area; }

    Unk_Walker* m_character;
    u32 unk_4;
    u32 unk_8;
    u32 m_area[8];
};

struct Unk_TwoFlags {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_ShowMode {
    u8 pad_0[0x12A];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0xB];
    f32 unk_138;
    bool unk_13C;
    u8 unk_13D;
};

struct Unk_MenuParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
};

class Unk_MenuPage {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(u32 a1);
};

struct Unk_MenuOwner {
    u8 pad_0[0x1C];
    u32 unk_1C;
    Unk_MenuPage* unk_20;
    u8 pad_24[4];
    Unk_MenuParam* unk_28;
    u32 unk_2C;
    u8 pad_30[0x30];
    u32 unk_60;
    u32 unk_64;
};

struct Unk_ResultParam {
    u8 pad_0[6];
    s8 unk_6;
    u8 unk_7;
};

struct Unk_ResultWork {
    u32 unk_0;
    Unk_ResultParam* unk_4;
    u32 unk_8;
    u16 unk_C;
    u16 unk_E;
};

struct Unk_ResultScript {
    u8 pad_0[0x90];
    void* unk_90;
};

extern const u8 data_DllField_00141F59[];

extern "C" {
void* memset(void* a0, int a1, unsigned int a2);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}

static inline s32 Pick(const u8* chances, s32 count) {
    u32 sum = 0;
    u32 roll = f_DllField_00000BF8(100);
    for (s32 i = 0; i < count; i++) {
        sum += chances[i];
        if (roll < sum) {
            return i;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0009B0DC f_DllField_0009B0DC set=fpreg
extern "C" s32 f_DllField_0009B0DC() {
    return Pick(data_DllField_00141F59, 15);
}
