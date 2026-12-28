// file: src/main/unsorted/f_DllTrialHouseResult_000021C0__DllTrialHouseResult_0x000021C0.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllTrialHouseResult:0x000021C0 f_DllTrialHouseResult_000021C0
struct Unk_TrialGraphics {
    void* unk_0;
    Unk_Owned* system;
    bool closing;
    Unk_Owned* unk_C;
    Unk_Owned* unk_10;
    void SetClosing(u8 on) { closing = on; }
};
extern "C" {
bool f_DllTrialHouseResult_00000400(void* part);
void f_DllTrialHouseResult_00000408(void* part);
void f_DllTrialHouseResult_00000410(void* part);
void f_DllTrialHouseResult_00000418(void* system);
void f_DllTrialHouseResult_00000420(void* system);
void f_DllTrialHouseResult_00000428(void* system);
void f_DllTrialHouseResult_00000430(void* system);
void f_DllTrialHouseResult_00000438(void* system);
void f_DllTrialHouseResult_00000440();
void f_DllTrialHouseResult_00000448(void* a0);
}
static bool CloseAll(Unk_TrialGraphics* me) {
    if (me->system != 0) {
        if (me->unk_10 != 0) {
            if (!f_DllTrialHouseResult_00000400(me->unk_10)) {
                return false;
            }
            if (me->unk_10 != 0) {
                delete me->unk_10;
                me->unk_10 = 0;
            }
        }
        f_DllTrialHouseResult_00000408(me->unk_C);
        f_DllTrialHouseResult_00000410(me->unk_C);
        delete me->unk_C;
        f_DllTrialHouseResult_00000418(me->system);
        f_DllTrialHouseResult_00000420(me->system);
        f_DllTrialHouseResult_00000428(me->system);
        f_DllTrialHouseResult_00000430(me->system);
        f_DllTrialHouseResult_00000438(me->system);
        if (me->system != 0) {
            delete me->system;
            me->system = 0;
        }
    }
    f_DllTrialHouseResult_00000440();
    f_DllTrialHouseResult_00000448(me->unk_0);
    return true;
}
extern "C" bool f_DllTrialHouseResult_000021C0(Unk_TrialGraphics* me) {
    me->SetClosing(true);
    return CloseAll(me);
}
