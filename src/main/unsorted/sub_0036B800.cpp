// file: src/main/unsorted/sub_0036B800__0x0036B800.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0036B800 sub_0036B800 set=fpreg
struct Unk_File {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual bool IsOpen();
    u8 pad_4[0xC];
    u32 handle;
};
extern "C" s32 sub_001F60A4(u32 handle, u32 a1);
extern "C" bool sub_0036B800(Unk_File* self, u32 a1) {
    if (!self->IsOpen()) {
        return false;
    }
    return sub_001F60A4(self->handle & ~1, a1) >= 0;
}
