// file: src/main/unsorted/f_DllDialogCommon_00000840__DllDialogCommon_0x00000840.cpp
#include "types.h"

// The class names in the comments are the game's; every name here is a guess.

//! DllDialogCommon:0x00000840 f_DllDialogCommon_00000840
class Unk_DialogListener {
public:
    virtual void Answer(u32 button);
};
struct Unk_DialogView {
    u8 pad_0[0x7C];
    Unk_DialogListener* listener;
};
extern "C" bool f_DllDialogCommon_00000840(Unk_DialogView* me, u32 button) {
    if (me->listener != 0) {
        switch (button) {
        case 4:
        case 0xA:
            me->listener->Answer(0);
            return false;
        case 5:
        case 0xD:
            me->listener->Answer(1);
            return false;
        case 0x10:
            me->listener->Answer(2);
            return false;
        }
    }
    return true;
}
