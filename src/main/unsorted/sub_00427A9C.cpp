// file: src/main/unsorted/sub_00427A9C__0x00427A9C.cpp
// The same shape as 0x00427A1C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00427A9C sub_00427A9C set=fpreg
struct Unk_Error { Unk_Error(const Unk_Error& other); u32 unk_0[4]; };
struct Unk_Listener {
    virtual void more0();
    virtual void more1();
    virtual void more2();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Done(const Unk_Error& error, u32 result);
};
struct Unk_Owner { u8 pad_0[0x14]; Unk_Listener* listener; };
extern "C" u32 sub_00160C30();
extern "C" void sub_00160C10();
extern "C" u32 sub_00161F68(u32 error);
extern "C" Unk_Error sub_00147190(const bool& success);
static u32 TakeResult() {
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
extern "C" void sub_00427A9C(Unk_Owner* self) {
    if (self->listener != 0) {
        u32 result = TakeResult();
        Unk_Error error = sub_00147190(false);
        self->listener->Done(error, result);
    }
}
