// file: src/main/unsorted/f_DllContest_0000B4D8__DllContest_0x0000B4D8.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllContest:0x0000B4D8 f_DllContest_0000B4D8
struct Unk_ContestProc;
typedef bool (Unk_ContestProc::*Unk_ContestStep)();
struct Unk_ContestProc {
    u8 pad_0[0x264];
    bool unk_264;
    u8 pad_265[0x7B];
    Unk_ContestStep step;
};
struct Unk_ContestConstants {
    u8 pad_0[0x3C];
    Unk_ContestStep none;
};
extern "C" const Unk_ContestConstants data_DllContest_00014000;
extern "C" bool f_DllContest_0000B4D8(Unk_ContestProc* me) {
    if (me->step != 0) {
        if (!(me->*me->step)()) {
            return false;
        }
        me->unk_264 = false;
        me->step = data_DllContest_00014000.none;
        return true;
    }
    return true;
}
