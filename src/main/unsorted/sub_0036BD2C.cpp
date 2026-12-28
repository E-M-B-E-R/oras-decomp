// file: src/main/unsorted/sub_0036BD2C__0x0036BD2C.cpp
// The same code as 0x0036B800, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0036BD2C sub_0036BD2C set=fpreg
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
extern "C" bool sub_0036BD2C(Unk_File* self, u32 a1) {
    if (!self->IsOpen()) {
        return false;
    }
    return sub_001F60A4(self->handle & ~1, a1) >= 0;
}
