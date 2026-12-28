// file: src/main/unsorted/f_DllGameClearSave_00000330__DllGameClearSave_0x00000330.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
class Unk_SaveScreen {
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
struct Unk_SaveStep {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x30];
    Unk_SaveScreen* unk_38;
};
struct Unk_Color4 {
    f32 r, g, b, a;
};
extern "C" {
void f_DllGameClearSave_00000180(u32, const Unk_Color4*);
void f_DllGameClearSave_00000188(u32, u32, u32);
bool f_DllGameClearSave_00000190();
void f_DllGameClearSave_00000198(u32, u32, u32, u32);
bool f_DllGameClearSave_00000454(Unk_SaveStep*);
}
//! DllGameClearSave:0x00000330 f_DllGameClearSave_00000330
extern "C" bool f_DllGameClearSave_00000330(Unk_SaveStep* step) {
    switch (step->unk_4) {
    case 0:
        {
            f32 full = 1.0f;
            f32 none = 0.0f;
            Unk_Color4 color = {none, none, none, full};
            f_DllGameClearSave_00000180(0, &color);
            f_DllGameClearSave_00000188(0, 0, 8);
            f_DllGameClearSave_00000180(1, &color);
            ++step->unk_4;
        }
    case 1:
        if (f_DllGameClearSave_00000190()) {
            ++step->unk_4;
        }
        break;
    case 2:
        if (f_DllGameClearSave_00000454(step)) {
            ++step->unk_4;
        }
        break;
    case 3:
        f_DllGameClearSave_00000198(0, 0, 8, 0);
        ++step->unk_4;
    case 4:
        if (f_DllGameClearSave_00000190()) {
            step->unk_4 = 0;
            return true;
        }
        break;
    }
    step->unk_38->Update();
    return false;
}
