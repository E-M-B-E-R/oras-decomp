// file: src/main/unsorted/f_DllBox_0001C260__DllBox_0x0001C260.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllBox:0x0001C260 f_DllBox_0001C260
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

class Unk_BoxScreen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};
extern "C" {
void f_DllBox_00000260(void* memory);
bool f_DllBox_00000848(void* part);
bool f_DllBox_00000850(void* part);
void f_DllBox_00000858(void* part);
void f_DllBox_00000860(void* system);
void f_DllBox_00000868(void* system);
void f_DllBox_00000870(void* system);
void f_DllBox_00000878(void* system);
void f_DllBox_00000880(void* system);
}
struct Unk_BoxGraphics {
    u32 unk_0;
    Unk_Owned* system;
    u8 pad_8[0xC];
    Unk_Owned* unk_14;
    Unk_Owned* unk_18;
    u8 pad_1C[0x10];
    void* unk_2C;
    u32 unk_30;
    Unk_Owned* unk_34;
    u8 pad_38[0xE08];
    Unk_BoxScreen* screen;
};
extern "C" bool f_DllBox_0001C260(Unk_BoxGraphics* me) {
    if (me->system == 0) {
        return true;
    }
    if (me->unk_18 != 0) {
        if (!f_DllBox_00000848(me->unk_18)) {
            return false;
        }
        SafeDelete(me->unk_18);
    }
    if (me->unk_14 != 0) {
        if (!f_DllBox_00000850(me->unk_14)) {
            return false;
        }
        SafeDelete(me->unk_14);
    }
    if (me->unk_2C != 0) {
        f_DllBox_00000260(me->unk_2C);
        me->unk_2C = 0;
    }
    if (me->screen != 0) {
        me->screen->Close();
    }
    f_DllBox_00000858(me->unk_34);
    delete me->unk_34;
    f_DllBox_00000860(me->system);
    f_DllBox_00000868(me->system);
    f_DllBox_00000870(me->system);
    f_DllBox_00000878(me->system);
    f_DllBox_00000880(me->system);
    delete me->system;
    me->system = 0;
    return true;
}
