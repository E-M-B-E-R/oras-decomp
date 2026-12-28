// file: src/main/unsorted/f_DllBox_0001CDA4__DllBox_0x0001CDA4.cpp
#include "types.h"

// Destructors of two drawers, and a box menu's input. The class names are the game's; the members and every other
// name are guesses.

struct Unk_Item {
    virtual ~Unk_Item();
};

class Unk_Pane {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Release();
};

struct t_DllWazaOboe_00000478 {
    ~t_DllWazaOboe_00000478();
    u32 unk_0[2];
};
struct t_DllWazaOboe_00000470 {
    ~t_DllWazaOboe_00000470();
    u32 unk_0[6];
};
struct t_DllPokeList_000005EC {
    ~t_DllPokeList_000005EC();
    u32 unk_0[2];
};
struct t_DllPokeList_000001D4 {
    virtual ~t_DllPokeList_000001D4();
    u32 unk_4;
};

extern "C" {
u32 f_DllBox_000002A0(void*);
u32 f_DllBox_000002A8(void*);
u32 f_DllBox_00000358(void*);
bool f_DllBox_000002B8(void*, u32, u32);
bool f_DllBox_00000890(void*, u32, u32);
s32 f_DllBox_000002C0(void*);
}

//! DllBox:0x0001CDA4 f_DllBox_0001CDA4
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
};

struct Unk_BoxInput {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
    void* unk_1C;
    u8 pad_20[0x8];
    Unk_BoxWindow* unk_28;
};

static inline u32 GetTouch(Unk_BoxInput* object) {
    u32 button = f_DllBox_000002A8(object->unk_18);
    if (button == 138) {
        return 2;
    }
    if (button == 139) {
        return 3;
    }
    if (button == 140) {
        return 4;
    }
    if (button == 141) {
        return 5;
    }
    if (button == 142) {
        return 6;
    }
    if (button == 143) {
        return 1;
    }
    if (button == 128) {
        return 7;
    }
    if (button == 130) {
        return 12;
    }
    if (button == 131) {
        return 14;
    }
    if (button == 133) {
        return 9;
    }
    if (button == 134) {
        return 10;
    }
    return 0;
}

extern "C" u32 f_DllBox_0001CDA4(Unk_BoxInput* object) {
    object->unk_28->Update();
    switch (f_DllBox_000002A0(object->unk_18)) {
    case 1:
        if (f_DllBox_00000358(object->unk_18) < 0x24) {
            return 15;
        }
        return 0;
    case 3:
        return GetTouch(object);
    case 2:
    case 4:
        return 0;
    case 0:
    case 5:
    case 6:
        break;
    }
    if (f_DllBox_000002B8(object->unk_10, 0x20, 0)) {
        return 18;
    }
    if (f_DllBox_000002B8(object->unk_10, 0x10, 0)) {
        return 17;
    }
    if (f_DllBox_00000890(object->unk_10, 0x100, 0)) {
        return 11;
    }
    if (f_DllBox_00000890(object->unk_10, 0x200, 0)) {
        return 13;
    }
    if (f_DllBox_000002C0(object->unk_1C) == -3) {
        return 16;
    }
    return 0;
}
