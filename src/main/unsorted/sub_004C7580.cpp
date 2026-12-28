// file: src/main/unsorted/sub_004C7580__0x004C7580.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004C7580 sub_004C7580
struct Unk_File {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual bool IsOpen();
    u8 pad_4[0xC];
    u32 m_stream;
};
extern "C" s32 sub_0013E878(void* stream, s64* size);
extern "C" void sub_00125140(s32 result, u32 at);
static inline void Check(s32 result, u32 at) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        sub_00125140(result, at);
    }
}
extern "C" u32 sub_004C7580(Unk_File* self) {
    if (!self->IsOpen()) {
        return 0;
    }
    s64 size = 0;
    s32 result = sub_0013E878(&self->m_stream, &size);
    if ((s32)(result & 0x80000000) >= 0) {
        return size;
    }
    Check(result, __current_pc());
    return 0;
}
