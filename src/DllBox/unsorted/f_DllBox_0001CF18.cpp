// file: src/main/unsorted/f_DllBox_0001CF18__DllBox_0x0001CF18.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_BoxWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_BoxInput {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x4];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
    void* unk_1C;
    u8 unk_20;
    u8 pad_21[0x7];
    Unk_BoxWindow* unk_28;
};

struct Unk_BoxPane {
    u32 id;
    u32 unk_4;
};

struct Unk_BoxView {
    u32 unk_0;
    void* m_layout;
};

struct Unk_BoxData {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_BoxWork {
    Unk_BoxView* unk_0;
    Unk_BoxData* unk_4;
    u8 pad_8[0x51E];
    u16 unk_526;
};

struct Unk_BoxMode {
    u8 pad_0[0x24];
    u32 unk_24;
};

struct Unk_BoxState {
    Unk_BoxMode* unk_0;
    u8 pad_4[0x19];
    u8 unk_1D;
    u8 pad_1E[0x2];
    s16 unk_20;
    u8 pad_22[0x1A];
    u32 unk_3C;
};

struct Unk_BoxTask {
    u32 unk_0;
    Unk_BoxState unk_4;
    u8 pad_44[0xC];
    Unk_BoxWork* unk_50;
};

struct Unk_BoxFilter {
    u16 species;
    u8 gender;
    u8 unk_3;
    u32 level;
};


extern "C" {
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_000002A0(void*);
void f_DllBox_000002B0(void*, u8);
bool f_DllBox_000002B8(void*, u32, u32);
s32 f_DllBox_000002C0(void*);
u32 f_DllBox_00000358(void*);
void f_DllBox_00000888(void*, u32);
u32 f_DllBox_000112B0(Unk_BoxInput*, u32);



}

//! DllBox:0x0001CF18 f_DllBox_0001CF18
static void Press(Unk_BoxInput* object, u32 index) {
    f_DllBox_000002B0(object->unk_1C, f_DllBox_000112B0(object, index));
}
static void Set(Unk_BoxInput* object, u32 value) {
    f_DllBox_000002B0(object->unk_1C, value);
}
extern "C" u32 f_DllBox_0001CF18(Unk_BoxInput* object) {
    if (object->unk_20 == 0) {
        object->unk_28->Update();
        switch (object->unk_28->unk_88) {
        case 2:
            return 2;
        case 3:
            return 1;
        case 4:
            return 3;
        case 5:
            {
                u32 index = f_DllBox_000112B0(object, 0x81);
                Set(object, index);
                return 4;
            }
        case 1:
            return 0;
        case 0:
            break;
        }
    }
    object->unk_20 = 0;
    switch (f_DllBox_000002A0(object->unk_18)) {
    case 1:
        {
            object->unk_20 = 1;
            u32 index = f_DllBox_00000358(object->unk_18);
            if (index >= 0x95) {
                Press(object, index);
                return 6;
            }
            return 0;
        }
    case 2:
    case 4:
        object->unk_20 = 1;
        return 0;
    case 3:
        return 0;
    case 0:
        break;
    }
    if (f_DllBox_000002B8(object->unk_10, 0x10, 0)) {
        u32 button = f_DllBox_000001E0(object->unk_1C);
        Unk_BoxWindow* window;
        u32 id;
        if (button == 0x81) {
            window = object->unk_28;
            id = 8;
        } else if (button == 0x95) {
            return 7;
        } else {
            return button - 0x8E;
        }
        f_DllBox_00000888(window, id);
    } else if (f_DllBox_000002C0(object->unk_1C) == -3) {
        return 5;
    }
    return 0;
}
