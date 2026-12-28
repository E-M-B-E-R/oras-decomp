// file: src/main/unsorted/sub_00424C10__0x00424C10.cpp
// The same shape as 0x00423154 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00424C10 sub_00424C10 set=fpreg
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Listener {
    virtual void more0();
    virtual void more1();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(const Unk_Error& error, u32 code);
};
struct Unk_Sender { u8 pad_0[0x14]; Unk_Listener* listeners[4]; };
extern "C" u32 sub_00160C30();
extern "C" void sub_00160C10();
extern "C" u32 sub_00161F68(u32 error);
extern "C" void sub_00147190(Unk_Error* out, const bool& success);
static u32 LastCode() {
    u32 error = sub_00160C30();
    if (error == 0xE000001E) {
        sub_00160C10();
        return 0;
    }
    if (error == 0) {
        return 0;
    }
    return sub_00161F68(error);
}
extern "C" void sub_00424C10(Unk_Sender* me) {
    u32 code = LastCode();
    Unk_Error error;
    sub_00147190(&error, false);
    for (u32 i = 0; i < 4; i++) {
        if (me->listeners[i] != 0) {
            me->listeners[i]->vf10(error, code);
        }
    }
}
